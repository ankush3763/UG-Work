#include<stdio.h>
#include<math.h>>
#include<GL/glut.h>
float x1,Y1,x2,y2;
void display();
void init();

int main(int argc, char** argv){

    printf("Enter the coordinates of the first point (x1 y1): ");
    scanf("%f%f", &x1, &Y1);
    printf("Enter the coordinates of the second point (x2 y2): ");
    scanf("%f%f", &x2, &y2);

    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(500, 500);
    glutInitWindowPosition(100, 100);
    glutCreateWindow("DDA Line Drawing Algorithm");

    init();
    glutDisplayFunc(display);
    glutMainLoop();

    return 0;
}

void display(){
    int steps;
    glClear(GL_COLOR_BUFFER_BIT);
    glBegin(GL_POINTS);

    float dx= x2-x1;
    float dy= y2-Y1;
    if(abs(dx)>abs(dy))
        steps = abs(dx);
    else
        steps = abs(dy);
    float xinc = dx/steps;
    float yinc = dy/steps;
    float x=x1;
    float y=Y1;
    for(int i=1; i<=steps; i++){
        glVertex2i(x1,Y1);
        x1=x1+xinc;
        Y1=Y1+yinc;
    }

    glEnd();
    glFlush();
}
void init() {
    glClearColor(0, 0, 0, 1);
    glColor3f(1.0, 1.0, 1.0);
    gluOrtho2D(-250, 250, -250, 250);
}
