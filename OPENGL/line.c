#include <GL/glut.h>

void displayFunc(void) {
    glClearColor(1, 1, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT);

    glColor3f(0, 0, 0);

    glPointSize(10);
    glBegin(GL_POINTS);
    glVertex2d(5, 5);
    glEnd();

    glBegin(GL_POINTS);
    glVertex2d(15, 15);
    glEnd();

    glLineWidth(10);
    glBegin(GL_LINES);
    glVertex2d(5, 5);
    glVertex2d(15, 15);
    glEnd();

    glFlush();
}

int main(int argc, char **argv) {
    glutInit(&argc, argv);

    glutInitWindowSize(600, 400);
    glutCreateWindow("Line");
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(0, 20, 0, 20);

    glutDisplayFunc(displayFunc);
    glutMainLoop();
}
