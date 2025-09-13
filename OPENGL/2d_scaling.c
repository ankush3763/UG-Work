#include <GL/glut.h>
#include <stdio.h>

#define MAX_POINTS 100

int numVertices;
float originalX[MAX_POINTS], originalY[MAX_POINTS];
float scaledX[MAX_POINTS], scaledY[MAX_POINTS];
float scaleX, scaleY, pivotX, pivotY;

void display();
void drawAxes();
void scalePolygon();

int main(int argc, char **argv) {
    printf("Enter number of vertices in polygon: ");
    scanf("%d", &numVertices);

    printf("Enter coordinates of vertices (x y):\n");
    for (int i = 0; i < numVertices; i++) {
        scanf("%f %f", &originalX[i], &originalY[i]);
    }

    printf("Enter scaling factors (Sx Sy): ");
    scanf("%f %f", &scaleX, &scaleY);

    printf("Enter pivot point (Px Py): ");
    scanf("%f %f", &pivotX, &pivotY);

    scalePolygon();

    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("2D Scaling with Pivot Point");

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
        glVertex2f(scaledX[i], scaledY[i]);
    }
    glEnd();

    glFlush();
}

void drawAxes() {
    glColor3f(1, 1, 1);
    glBegin(GL_LINES);
    glVertex2i(-400, 0); glVertex2i(400, 0);
    glVertex2i(0, -300); glVertex2i(0, 300);
    glEnd();
}

void scalePolygon() {
    for (int i = 0; i < numVertices; i++) {
        scaledX[i] = pivotX + (originalX[i] - pivotX) * scaleX;
        scaledY[i] = pivotY + (originalY[i] - pivotY) * scaleY;
    }
}
