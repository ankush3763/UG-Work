#include <GL/glut.h>
#include <stdio.h>

void drawAxes();
void drawOriginalAndTranslated();
void initOpenGL();

int shapeChoice;
int tx, ty;
int point[2];
int triangle[3][2];
int rectangle[4][2];

int main(int argc, char **argv) {
    printf("2D Translation using OpenGL\n");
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

    printf("Enter translation factors (tx ty): ");
    scanf("%d %d", &tx, &ty);

    glutInit(&argc, argv);
    glutInitWindowSize(800, 800);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutCreateWindow("2D Translation - OpenGL");

    initOpenGL();
    glutDisplayFunc(drawOriginalAndTranslated);
    glutMainLoop();

    return 0;
}


void drawAxes() {
    glColor3f(0.3, 0.3, 0.3);
    glBegin(GL_LINES);
        glVertex2i(-500, 0);
        glVertex2i(500, 0);
        glVertex2i(0, -500);
        glVertex2i(0, 500);
    glEnd();
}

void drawOriginalAndTranslated() {
    glClear(GL_COLOR_BUFFER_BIT);
    drawAxes();

    glColor3f(1, 1, 1);

    if (shapeChoice == 1) {
        glBegin(GL_POINTS);
            glVertex2i(point[0], point[1]);
        glEnd();

        glColor3f(1, 0, 0);
        glBegin(GL_POINTS);
            glVertex2i(point[0] + tx, point[1] + ty);
        glEnd();

    } else if (shapeChoice == 2) {
        glBegin(GL_LINE_LOOP);
            for (int i = 0; i < 3; i++)
                glVertex2i(triangle[i][0], triangle[i][1]);
        glEnd();

        glColor3f(1, 0, 0);
        glBegin(GL_LINE_LOOP);
            for (int i = 0; i < 3; i++)
                glVertex2i(triangle[i][0] + tx, triangle[i][1] + ty);
        glEnd();

    } else if (shapeChoice == 3) {
        glBegin(GL_LINE_LOOP);
            for (int i = 0; i < 4; i++)
                glVertex2i(rectangle[i][0], rectangle[i][1]);
        glEnd();

        glColor3f(1, 0, 0);
        glBegin(GL_LINE_LOOP);
            for (int i = 0; i < 4; i++)
                glVertex2i(rectangle[i][0] + tx, rectangle[i][1] + ty);
        glEnd();
    }

    glFlush();
}

void initOpenGL() {
    glClearColor(0, 0, 0, 1);
    gluOrtho2D(-500, 500, -500, 500);
}
