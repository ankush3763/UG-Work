#include <GL/glut.h>
#include <stdio.h>
#include <math.h>

#define WIDTH 600
#define HEIGHT 600

typedef struct {
    int x, y;
} Point;

Point center;
int radius;

void display(void);
void drawAxes(void);
void drawCircleMidpoint(Point center, int radius);
void plotCirclePoints(int xc, int yc, int x, int y);

int main(int argc, char** argv)
{
    printf("Enter center of circle (x y): ");
    scanf("%d %d", &center.x, &center.y);

    printf("Enter radius: ");
    scanf("%d", &radius);

    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(WIDTH, HEIGHT);
    glutCreateWindow("Midpoint Circle Drawing Algorithm");

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-WIDTH / 2, WIDTH / 2, -HEIGHT / 2, HEIGHT / 2);
    glMatrixMode(GL_MODELVIEW);

    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}

void drawAxes(void)
{
    glColor3f(1, 0, 0); // X axis - Red
    glBegin(GL_LINES);
        glVertex2i(-WIDTH / 2, 0);
        glVertex2i(WIDTH / 2, 0);
    glEnd();

    glColor3f(0, 1, 0); // Y axis - Green
    glBegin(GL_LINES);
        glVertex2i(0, -HEIGHT / 2);
        glVertex2i(0, HEIGHT / 2);
    glEnd();
}

void display(void)
{
    glClearColor(0, 0, 0, 1); // Background Black
    glClear(GL_COLOR_BUFFER_BIT);

    drawAxes();

    glColor3f(1, 1, 0); // Circle Color - Yellow
    glPointSize(2.0f);

    drawCircleMidpoint(center, radius);

    glFlush();
}

void plotCirclePoints(int xc, int yc, int x, int y)
{
    glBegin(GL_POINTS);
        glVertex2i(xc + x, yc + y);
        glVertex2i(xc - x, yc + y);
        glVertex2i(xc + x, yc - y);
        glVertex2i(xc - x, yc - y);
        glVertex2i(xc + y, yc + x);
        glVertex2i(xc - y, yc + x);
        glVertex2i(xc + y, yc - x);
        glVertex2i(xc - y, yc - x);
    glEnd();
}

void drawCircleMidpoint(Point center, int radius)
{
    int x = 0;
    int y = radius;
    int p = 1 - radius;

    plotCirclePoints(center.x, center.y, x, y);

    while (x < y) {
        x++;
        if (p < 0) {
            p += 2 * x + 1;
        } else {
            y--;
            p += 2 * (x - y) + 1;
        }
        plotCirclePoints(center.x, center.y, x, y);
    }
}
