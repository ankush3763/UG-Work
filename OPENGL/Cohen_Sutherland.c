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
void cohenSutherlandClip(float x1, float y1, float x2, float y2);

int main() {
    float x1, y1, x2, y2;

    printf("Enter first point (x1 y1): ");
    scanf("%f %f", &x1, &y1);

    printf("Enter second point (x2 y2): ");
    scanf("%f %f", &x2, &y2);

    cohenSutherlandClip(x1, y1, x2, y2);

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

void cohenSutherlandClip(float x1, float y1, float x2, float y2) {
    int code1 = computeCode(x1, y1);
    int code2 = computeCode(x2, y2);
    int accept = 0;

    while (1) {
        if ((code1 | code2) == 0) {
            accept = 1;
            break;
        } else if ((code1 & code2) != 0) {
            break;
        } else {
            int code_out;
            float x, y;

            code_out = code1 ? code1 : code2;

            if (code_out & TOP) {
                x = x1 + (x2 - x1) * (Y_MAX - y1) / (y2 - y1);
                y = Y_MAX;
            } else if (code_out & BOTTOM) {
                x = x1 + (x2 - x1) * (Y_MIN - y1) / (y2 - y1);
                y = Y_MIN;
            } else if (code_out & RIGHT) {
                y = y1 + (y2 - y1) * (X_MAX - x1) / (x2 - x1);
                x = X_MAX;
            } else if (code_out & LEFT) {
                y = y1 + (y2 - y1) * (X_MIN - x1) / (x2 - x1);
                x = X_MIN;
            }

            if (code_out == code1) {
                x1 = x;
                y1 = y;
                code1 = computeCode(x1, y1);
            } else {
                x2 = x;
                y2 = y;
                code2 = computeCode(x2, y2);
            }
        }
    }

    if (accept) {
        printf("Line accepted from (%.2f, %.2f) to (%.2f, %.2f)\n", x1, y1, x2, y2);
    } else {
        printf("Line rejected\n");
    }
}