#include <stdio.h>
#include <GL/glut.h>
#include <math.h>

#define WIDTH 600
#define HEIGHT 600

typedef struct {
    int x, y;
} Point;

Point P1, P2;

void display(void);
void drawAxes(void);
void Bresenham(Point P1, Point P2);

int main(int argc, char** argv)
{
    printf("Enter point 1 (x1, y1): ");
    scanf("%d %d", &P1.x, &P1.y);

    printf("Enter point 2 (x2, y2): ");
    scanf("%d %d", &P2.x, &P2.y);

    // Set up window
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(WIDTH, HEIGHT);
    glutCreateWindow("Bresenham Line Algorithm!");

    // Set coordinate system
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-WIDTH / 2, WIDTH / 2, -HEIGHT / 2, HEIGHT / 2);

    // Display callback
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}

void drawAxes(void) {
    glColor3f(1, 0, 0);  // Red X-axis
    glBegin(GL_LINES);
        glVertex2i(-WIDTH / 2, 0);
        glVertex2i(WIDTH / 2, 0);
    glEnd();

    glColor3f(0, 1, 0);  // Green Y-axis
    glBegin(GL_LINES);
        glVertex2i(0, -HEIGHT / 2);
        glVertex2i(0, HEIGHT / 2);
    glEnd();
}

void display(void) {
    glClearColor(0, 0, 0, 1);  // Black background
    glClear(GL_COLOR_BUFFER_BIT);

    drawAxes();

    glColor3f(1, 1, 0);  // Yellow Line
    Bresenham(P1, P2);

    glFlush();
}

void Bresenham(Point P1, Point P2) {
    int x = P1.x;
    int y = P1.y;
    int dx = abs(P2.x - P1.x);
    int dy = abs(P2.y - P1.y);
    int sx = (P1.x < P2.x) ? 1 : -1;
    int sy = (P1.y < P2.y) ? 1 : -1;
    int err = dx - dy;

    glBegin(GL_POINTS);
    while (1) {
        glVertex2i(x, y);
        if (x == P2.x && y == P2.y) break;
        int e2 = 2 * err;
        if (e2 > -dy) {
            err -= dy;
            x += sx;
        }
        if (e2 < dx) {
            err += dx;
            y += sy;
        }
    }
    glEnd();
}
