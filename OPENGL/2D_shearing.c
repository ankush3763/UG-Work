#include <GL/glut.h>
#include <stdio.h>

#define MAX_VERTICES 100

int numVertices;
float originalX[MAX_VERTICES], originalY[MAX_VERTICES];
float shearedX[MAX_VERTICES], shearedY[MAX_VERTICES];
float shearFactorX;
float refY;

void display();
void drawAxes();
void shearPolygonX();

int main(int argc, char **argv) {
    printf("Enter number of vertices in polygon: ");
    scanf("%d", &numVertices);

    printf("Enter the coordinates of the vertices (x y):\n");
    for (int i = 0; i < numVertices; i++) {
        scanf("%f %f", &originalX[i], &originalY[i]);
    }

    printf("Enter shear factor in X-direction (shx): ");
    scanf("%f", &shearFactorX);

    printf("Enter reference Y for shearing: ");
    scanf("%f", &refY);

    shearPolygonX();

    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("2D X-Direction Shearing");

    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(-400, 400, -300, 300);

    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}

void display() {
    glClearColor(0.1, 0.1, 0.1, 1.0);
    glClear(GL_COLOR_BUFFER_BIT);

    drawAxes();

    glColor3f(0, 1, 0);
    glBegin(GL_LINE_LOOP);
    for (int i = 0; i < numVertices; i++) {
        glVertex2f(originalX[i], originalY[i]);
    }
    glEnd();

    glColor3f(1, 0, 0);
    glBegin(GL_LINE_LOOP);
    for (int i = 0; i < numVertices; i++) {
        glVertex2f(shearedX[i], shearedY[i]);
    }
    glEnd();

    glFlush();
}

void drawAxes() {
    glColor3f(1, 1, 1);
    glBegin(GL_LINES);
    glVertex2f(-400, 0); glVertex2f(400, 0);
    glVertex2f(0, -300); glVertex2f(0, 300);
    glEnd();
}

void shearPolygonX() {
    for (int i = 0; i < numVertices; i++) {
        shearedX[i] = originalX[i] + shearFactorX * (originalY[i] - refY);
        shearedY[i] = originalY[i];
    }
}
