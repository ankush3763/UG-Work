#include <GL/glut.h>
#include <stdio.h>

#define MAX_POINTS 100

int numVertices;
float originalX[MAX_POINTS], originalY[MAX_POINTS];
float reflectedX[MAX_POINTS], reflectedY[MAX_POINTS];
float pivotX, pivotY;
char axis;

void display();
void drawAxes();
void reflectPolygon();

int main(int argc, char **argv) {
    printf("Enter number of vertices in polygon: ");
    scanf("%d", &numVertices);

    printf("Enter coordinates of vertices (x y):\n");
    for (int i = 0; i < numVertices; i++) {
        scanf("%f %f", &originalX[i], &originalY[i]);
    }

    printf("Enter pivot point (Px Py): ");
    scanf("%f %f", &pivotX, &pivotY);

    printf("Enter axis of reflection (x, y, or b for both): ");
    scanf(" %c", &axis);

    reflectPolygon();

    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("2D Reflection with Pivot Point");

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
        glVertex2f(reflectedX[i], reflectedY[i]);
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

void reflectPolygon() {
    for (int i = 0; i < numVertices; i++) {
        float x = originalX[i];
        float y = originalY[i];

        if (axis == 'x' || axis == 'X') {
            reflectedX[i] = x;
            reflectedY[i] = pivotY - (y - pivotY);
        } else if (axis == 'y' || axis == 'Y') {
            reflectedX[i] = pivotX - (x - pivotX);
            reflectedY[i] = y;
        } else if (axis == 'b' || axis == 'B') {
            reflectedX[i] = pivotX - (x - pivotX);
            reflectedY[i] = pivotY - (y - pivotY);
        } else {
            reflectedX[i] = x;
            reflectedY[i] = y;
        }
    }
}
