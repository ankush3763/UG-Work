#include <GL/glut.h>
#include <math.h>
#include <stdio.h>

#define WINDOW_WIDTH 600
#define WINDOW_HEIGHT 400

int refreshFlag = 0;
int circleRadius, circleCenterX, circleCenterY;

void renderDisplay();
void renderAxes();
void renderMidpointCircle(int radius, int centerX, int centerY);

int main(int argc, char **argv) {

    printf("Enter Radius: ");
    scanf("%d", &circleRadius);
    printf("Enter Center Coordinates (x y): ");
    scanf("%d %d", &circleCenterX, &circleCenterY);

    glutInit(&argc, argv);
    glutInitWindowSize(WINDOW_WIDTH, WINDOW_HEIGHT);
    glutInitDisplayMode(GLUT_RGB | GLUT_DOUBLE);
    glutCreateWindow("Midpoint Circle Drawing");

    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(-WINDOW_WIDTH / 2, WINDOW_WIDTH / 2, -WINDOW_HEIGHT / 2, WINDOW_HEIGHT / 2);

    glutDisplayFunc(renderDisplay);

    glutMainLoop();

    return 0;
}


void renderDisplay() {
    glClearColor(0.12, 0.12, 0.12, 1.0);
    glClear(GL_COLOR_BUFFER_BIT);

    renderAxes();

    glColor3f(1, 1, 1);
    renderMidpointCircle(circleRadius, circleCenterX, circleCenterY);

    glutSwapBuffers();
    refreshFlag = 0;
}

void renderAxes() {
    glBegin(GL_LINES);
    glColor3ub(255, 100, 100);
    glVertex2i(-WINDOW_WIDTH / 2, 0);
    glVertex2i(WINDOW_WIDTH / 2, 0);

    glColor3ub(100, 255, 100);
    glVertex2i(0, -WINDOW_HEIGHT / 2);
    glVertex2i(0, WINDOW_HEIGHT / 2);
    glEnd();
}

void renderMidpointCircle(int radius, int centerX, int centerY) {
    int x = 0, y = radius;
    int decisionParam = 1 - radius;

    while (x <= y) {
        glBegin(GL_POINTS);
        glVertex2d(centerX + x, centerY + y);
        glVertex2d(centerX + y, centerY + x);
        glVertex2d(centerX - x, centerY + y);
        glVertex2d(centerX - y, centerY + x);
        glVertex2d(centerX + x, centerY - y);
        glVertex2d(centerX + y, centerY - x);
        glVertex2d(centerX - x, centerY - y);
        glVertex2d(centerX - y, centerY - x);
        glEnd();

        x++;
        if (decisionParam >= 0) {
            y--;
            decisionParam -= 2 * y;
        }
        decisionParam += 2 * x + 1;
    }
}
