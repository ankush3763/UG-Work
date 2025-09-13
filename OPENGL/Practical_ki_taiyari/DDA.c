#include <stdio.h>
#include <GL/glut.h>
#include <math.h>

#define WIDTH 600
#define HEIGHT 600

typedef struct {
    float x, y;
} Point;

Point P1, P2;

void display(void);
void drawAxes(void);
void DDA(Point P1, Point P2);
int main(int argc, char** argv)
{
    printf("Enter point 1 (x1, y1): ");
    scanf("%f %f", &(P1.x), &(P1.y));  // ✅ Corrected

    printf("Enter point 2 (x2, y2): ");
    scanf("%f %f", &(P2.x), &(P2.y));

    // Setup window
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(WIDTH, HEIGHT);
    glutCreateWindow("DDA Line Drawing!");

    // Set coordinate system
    gluOrtho2D(-WIDTH / 2, WIDTH / 2, -HEIGHT / 2, HEIGHT / 2);

    // Define display callback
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

    glColor3f(1, 1, 0); // Line Color - Yellow
    DDA(P1, P2);

    glFlush();
}

void DDA(Point P1, Point P2)
{
    float dx = P2.x - P1.x;
    float dy = P2.y - P1.y;

    int steps = (fabs(dx) > fabs(dy)) ? fabs(dx) : fabs(dy);

    float xinc = dx / steps;
    float yinc = dy / steps;

    float x = P1.x;
    float y = P1.y;

    glBegin(GL_POINTS);
    for (int i = 0; i <= steps; i++) {
        glVertex2i(round(x), round(y));
        x += xinc;
        y += yinc;
    }
    glEnd();
}
