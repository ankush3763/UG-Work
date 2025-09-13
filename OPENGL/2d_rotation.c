#include <GL/glut.h>
#include <stdio.h>
#include <math.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

void drawAxes();
void drawOriginalAndRotated();
void initOpenGL();
void rotatePoint(int x, int y, float angle, int px, int py, int* newX, int* newY);

int shapeChoice;
float angle;
int pivotX, pivotY;
int point[2];
int triangle[3][2];
int rectangle[4][2];

int main(int argc, char **argv) {
    printf("2D Rotation with Pivot Point (OpenGL)\n");
    printf("1. Point\n2. Triangle\n3. Rectangle\nEnter your choice: ");
    scanf("%d", &shapeChoice);

    if (shapeChoice == 1) {
        printf("Enter point coordinates (x y): ");
        scanf("%d %d", &point[0], &point[1]);
    } else if (shapeChoice == 2) {
        printf("Enter 3 vertices of the triangle (x y):\n");
        for (int i = 0; i < 3; i++)
            scanf("%d %d", &triangle[i][0], &triangle[i][1]);
    } else if (shapeChoice == 3) {
        printf("Enter 4 vertices of the rectangle (x y):\n");
        for (int i = 0; i < 4; i++)
            scanf("%d %d", &rectangle[i][0], &rectangle[i][1]);
    } else {
        printf("Invalid choice.\n");
        return 1;
    }

    printf("Enter pivot point (px py): ");
    scanf("%d %d", &pivotX, &pivotY);

    printf("Enter rotation angle (in degrees): ");
    scanf("%f", &angle);

    glutInit(&argc, argv);
    glutInitWindowSize(800, 800);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutCreateWindow("2D Rotation with Pivot - OpenGL");

    initOpenGL();
    glutDisplayFunc(drawOriginalAndRotated);
    glutMainLoop();

    return 0;
}


void drawAxes() {
    glColor3f(0.3, 0.3, 0.3);
    glBegin(GL_LINES);
        glVertex2i(-500, 0); glVertex2i(500, 0);
        glVertex2i(0, -500); glVertex2i(0, 500);
    glEnd();
}

void rotatePoint(int x, int y, float angle, int px, int py, int* newX, int* newY) {
    float rad = angle * M_PI / 180.0;
    int dx = x - px;
    int dy = y - py;
    *newX = px + (int)(dx * cos(rad) - dy * sin(rad));
    *newY = py + (int)(dx * sin(rad) + dy * cos(rad));
}

void drawOriginalAndRotated() {
    glClear(GL_COLOR_BUFFER_BIT);
    drawAxes();

    glColor3f(1, 1, 0);
    glPointSize(5);
    glBegin(GL_POINTS);
        glVertex2i(pivotX, pivotY);
    glEnd();

    glColor3f(1, 1, 1);

    if (shapeChoice == 1) {
        glBegin(GL_POINTS);
            glVertex2i(point[0], point[1]);
        glEnd();

        int rx, ry;
        rotatePoint(point[0], point[1], angle, pivotX, pivotY, &rx, &ry);

        glColor3f(1, 0, 0);
        glBegin(GL_POINTS);
            glVertex2i(rx, ry);
        glEnd();

    } else if (shapeChoice == 2) {
        glBegin(GL_LINE_LOOP);
            for (int i = 0; i < 3; i++)
                glVertex2i(triangle[i][0], triangle[i][1]);
        glEnd();

        glColor3f(1, 0, 0);
        glBegin(GL_LINE_LOOP);
            for (int i = 0; i < 3; i++) {
                int rx, ry;
                rotatePoint(triangle[i][0], triangle[i][1], angle, pivotX, pivotY, &rx, &ry);
                glVertex2i(rx, ry);
            }
        glEnd();

    } else if (shapeChoice == 3) {
        glBegin(GL_LINE_LOOP);
            for (int i = 0; i < 4; i++)
                glVertex2i(rectangle[i][0], rectangle[i][1]);
        glEnd();

        glColor3f(1, 0, 0);
        glBegin(GL_LINE_LOOP);
            for (int i = 0; i < 4; i++) {
                int rx, ry;
                rotatePoint(rectangle[i][0], rectangle[i][1], angle, pivotX, pivotY, &rx, &ry);
                glVertex2i(rx, ry);
            }
        glEnd();
    }

    glFlush();
}

void initOpenGL() {
    glClearColor(0, 0, 0, 1);
    gluOrtho2D(-500, 500, -500, 500);
}
