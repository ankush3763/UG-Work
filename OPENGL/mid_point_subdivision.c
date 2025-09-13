#include <GL/glut.h>
#include <stdio.h>

#define WIDTH 800
#define HEIGHT 600

int xmin = -100, ymin = -100, xmax = 100, ymax = 100;

int x1, y1, x2, y2;

void display();
void drawWindow();
void drawLine(int x1, int y1, int x2, int y2);
int isInside(int x, int y);
void midpointClip(int x1, int y1, int x2, int y2);

int main(int argc, char** argv) {
    printf("Enter line endpoints (x1 y1 x2 y2): ");
    scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(WIDTH, HEIGHT);
    glutCreateWindow("Midpoint Subdivision Line Clipping");

    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(-WIDTH/2, WIDTH/2, -HEIGHT/2, HEIGHT/2);

    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}

void drawWindow() {
    glColor3f(0, 1, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2i(xmin, ymin);
    glVertex2i(xmax, ymin);
    glVertex2i(xmax, ymax);
    glVertex2i(xmin, ymax);
    glEnd();
}

void drawLine(int x1, int y1, int x2, int y2) {
    glBegin(GL_LINES);
    glVertex2i(x1, y1);
    glVertex2i(x2, y2);
    glEnd();
}

int isInside(int x, int y) {
    return x >= xmin && x <= xmax && y >= ymin && y <= ymax;
}

void midpointClip(int x1, int y1, int x2, int y2) {
    if (isInside(x1, y1) && isInside(x2, y2)) {
        glColor3f(1, 1, 1);
        drawLine(x1, y1, x2, y2);
    } else if ((abs(x1 - x2) < 1) && (abs(y1 - y2) < 1)) {
        return;
    } else {
        int mx = (x1 + x2) / 2;
        int my = (y1 + y2) / 2;
        midpointClip(x1, y1, mx, my);
        midpointClip(mx, my, x2, y2);
    }
}

void display() {
    glClearColor(0.1, 0.1, 0.1, 1.0);
    glClear(GL_COLOR_BUFFER_BIT);

    drawWindow();

    glColor3f(1, 0, 0);
    drawLine(x1, y1, x2, y2);

    midpointClip(x1, y1, x2, y2);

    glFlush();
}
