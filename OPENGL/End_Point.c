#include <stdio.h>

#define X_MIN  50
#define X_MAX  100
#define Y_MIN  50
#define Y_MAX  100

#define INSIDE 0b0000  
#define LEFT   0b0001  
#define RIGHT  0b0010  
#define BOTTOM 0b0100  
#define TOP    0b1000  

int computeCode(float x, float y);


int main() {
    float x, y;
    printf("Enter point coordinates (x y): ");
    scanf("%f %f", &x, &y);

    int code = computeCode(x, y);

    printf("Region Code (decimal): %d\n", code);
    return 0;
}

int computeCode(float x, float y) {
    int code = INSIDE;

    if (x < X_MIN)
        code |= LEFT;
    else if (x > X_MAX)
        code |= RIGHT;

    if (y < Y_MIN)
        code |= BOTTOM;
    else if (y > Y_MAX)
        code |= TOP;

    return code;
}

