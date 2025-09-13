#include <GL/glut.h>
#include <math.h>
#include <stdio.h>

#define WINDOW_WIDTH 600
#define WINDOW_HEIGHT 400

int drawFlag = 0;

int radiusX, radiusY, centerX, centerY;

void renderScene();
void drawCoordinateAxes();
void drawMidpointEllipse(int rx, int ry, int cx, int cy);

int main(int argc, char **argv) {

    printf("Enter Radius (horizontal, vertical): ");
    scanf("%d %d", &radiusX, &radiusY);

    printf("Enter Center Coordinates (x, y): ");
    scanf("%d %d", &centerX, &centerY);

    glutInit(&argc, argv);
    glutInitWindowSize(WINDOW_WIDTH, WINDOW_HEIGHT);
    glutInitDisplayMode(GLUT_RGB | GLUT_DOUBLE);
    glutCreateWindow("Midpoint Ellipse Drawing");

    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(-WINDOW_WIDTH / 2, WINDOW_WIDTH / 2, -WINDOW_HEIGHT / 2, WINDOW_HEIGHT / 2);

    glutDisplayFunc(renderScene);
    glutMainLoop();

    return 0;
}

void renderScene() {
    glClearColor(0.12, 0.12, 0.12, 1.0);
    glClear(GL_COLOR_BUFFER_BIT);

    drawCoordinateAxes();

    glColor3f(1, 1, 1);
    drawMidpointEllipse(radiusX, radiusY, centerX, centerY);

    glutSwapBuffers();
    drawFlag = 0;
}

void drawCoordinateAxes() {
    glBegin(GL_LINES);
    glColor3ub(255, 100, 100);
    glVertex2i(-WINDOW_WIDTH / 2, 0);
    glVertex2i(WINDOW_WIDTH / 2, 0);

    glColor3ub(100, 255, 100);
    glVertex2i(0, -WINDOW_HEIGHT / 2);
    glVertex2i(0, WINDOW_HEIGHT / 2);
    glEnd();
}

void drawMidpointEllipse(int rx, int ry, int cx, int cy) {
    const int rxSq = rx * rx;
    const int rySq = ry * ry;

    int x = 0, y = ry;
    int p1 = rySq - (rxSq * ry) + (0.25 * rxSq);

    glBegin(GL_POINTS);
    while (2 * rySq * x <= 2 * rxSq * y) {
        glVertex2d(cx + x, cy + y);
        glVertex2d(cx - x, cy + y);
        glVertex2d(cx + x, cy - y);
        glVertex2d(cx - x, cy - y);

        x++;
        if (p1 >= 0) {
            y--;
            p1 -= 2 * rxSq * y;
        }
        p1 += 2 * rySq * x + rySq;
    }
    glEnd();

    x = rx;
    y = 0;
    int p2 = rxSq - (rx * rySq) + (0.25 * rySq);

    while (2 * rxSq * y <= 2 * rySq * x) {
        glBegin(GL_POINTS);
        glVertex2d(cx + x, cy + y);
        glVertex2d(cx - x, cy + y);
        glVertex2d(cx + x, cy - y);
        glVertex2d(cx - x, cy - y);
        glEnd();

        y++;
        if (p2 >= 0) {
            x--;
            p2 -= 2 * rySq * x;
        }
        p2 += 2 * rxSq * y + rxSq;
    }
}
