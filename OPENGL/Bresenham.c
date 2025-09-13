#include <GL/glut.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define WIDTH 800
#define HEIGHT 600

int xStart, yStart, xEnd, yEnd;

void display();
void drawAxes();
void bresenhamLine(int x1, int y1, int x2, int y2);

int main(int argc, char **argv) {
    printf("Enter starting point (x1 y1): ");
    scanf("%d %d", &xStart, &yStart);

    printf("Enter ending point (x2 y2): ");
    scanf("%d %d", &xEnd, &yEnd);

    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(WIDTH, HEIGHT);
    glutCreateWindow("Bresenham's Line Drawing");

    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(-WIDTH/2, WIDTH/2, -HEIGHT/2, HEIGHT/2);

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}

void display() {
    glClearColor(0.1, 0.1, 0.1, 1.0);
    glClear(GL_COLOR_BUFFER_BIT);

    drawAxes();

    glColor3f(1, 1, 1);
    bresenhamLine(xStart, yStart, xEnd, yEnd);

    glFlush();
}

void drawAxes() {
    glBegin(GL_LINES);

    glColor3f(1, 0, 0);
    glVertex2i(-WIDTH/2, 0);
    glVertex2i(WIDTH/2, 0);

    glColor3f(0, 1, 0);
    glVertex2i(0, -HEIGHT/2);
    glVertex2i(0, HEIGHT/2);

    glEnd();
}

void bresenhamLine(int x1, int y1, int x2, int y2) {
    int dx = abs(x2 - x1);
    int dy = abs(y2 - y1);

    int sx = (x2 >= x1) ? 1 : -1;
    int sy = (y2 >= y1) ? 1 : -1;

    int err = (dx > dy ? dx : -dy) / 2;
    int e2;

    int x = x1, y = y1;

    glBegin(GL_POINTS);

    while (1) {
        glVertex2i(x, y);

        if (x == x2 && y == y2) break;

        e2 = err;
        if (e2 > -dx) { err -= dy; x += sx; }
        if (e2 < dy) { err += dx; y += sy; }
    }

    glEnd();
}
