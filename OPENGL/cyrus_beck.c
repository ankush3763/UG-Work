#include <GL/glut.h>
#include <stdio.h>

#define MAX_VERTICES 10
#define WIDTH 800
#define HEIGHT 600

typedef struct {
    float x, y;
} Point;

Point polygon[MAX_VERTICES];
int vertexCount;
Point p1, p2;

float dotProduct(Point a, Point b);
Point subtract(Point a, Point b);
Point getNormal(Point a, Point b);
void drawPolygon();
void drawLine(Point a, Point b, float r, float g, float bcol);
void cyrusBeckClip(Point p0, Point p1);
void display();

int main(int argc, char** argv) {
    printf("Enter number of vertices of convex polygon: ");
    scanf("%d", &vertexCount);

    if (vertexCount < 3 || vertexCount > MAX_VERTICES) {
        printf("Invalid number of vertices.\n");
        return 1;
    }

    printf("Enter polygon vertices (in counter-clockwise order):\n");
    for (int i = 0; i < vertexCount; i++) {
        scanf("%f %f", &polygon[i].x, &polygon[i].y);
    }

    printf("Enter line endpoints (x1 y1 x2 y2): ");
    scanf("%f %f %f %f", &p1.x, &p1.y, &p2.x, &p2.y);

    glutInit(&argc, argv);
    glutInitWindowSize(WIDTH, HEIGHT);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutCreateWindow("Cyrus-Beck Line Clipping");

    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(-WIDTH/2, WIDTH/2, -HEIGHT/2, HEIGHT/2);

    glutDisplayFunc(display);
    glClearColor(0.1, 0.1, 0.1, 1.0);

    glutMainLoop();
    return 0;
}

float dotProduct(Point a, Point b) {
    return a.x * b.x + a.y * b.y;
}

Point subtract(Point a, Point b) {
    Point res = {a.x - b.x, a.y - b.y};
    return res;
}

Point getNormal(Point a, Point b) {
    Point edge = subtract(b, a);
    Point normal = {-edge.y, edge.x};
    return normal;
}

void drawPolygon() {
    glColor3f(0, 1, 0);
    glBegin(GL_LINE_LOOP);
    for (int i = 0; i < vertexCount; i++) {
        glVertex2f(polygon[i].x, polygon[i].y);
    }
    glEnd();
}

void drawLine(Point a, Point b, float r, float g, float bcol) {
    glColor3f(r, g, bcol);
    glBegin(GL_LINES);
    glVertex2f(a.x, a.y);
    glVertex2f(b.x, b.y);
    glEnd();
}

void cyrusBeckClip(Point p0, Point p1) {
    float tE = 0.0, tL = 1.0;
    Point d = subtract(p1, p0);

    for (int i = 0; i < vertexCount; i++) {
        Point pi = polygon[i];
        Point pi1 = polygon[(i + 1) % vertexCount];

        Point normal = getNormal(pi, pi1);
        Point w = subtract(p0, pi);

        float numerator = -dotProduct(normal, w);
        float denominator = dotProduct(normal, d);

        if (denominator == 0) {
            if (numerator < 0) return;
            else continue;
        }

        float t = numerator / denominator;

        if (denominator > 0) {
            if (t > 1.0) return;
            if (t > tE) tE = t;
        } else {
            if (t < 0.0) return;
            if (t < tL) tL = t;
        }

        if (tE > tL) return;
    }

    Point clippedStart = {p0.x + tE * d.x, p0.y + tE * d.y};
    Point clippedEnd = {p0.x + tL * d.x, p0.y + tL * d.y};

    drawLine(clippedStart, clippedEnd, 1.0, 1.0, 1.0);
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    drawPolygon();
    drawLine(p1, p2, 1.0, 0.0, 0.0);
    cyrusBeckClip(p1, p2);
    glFlush();
}
