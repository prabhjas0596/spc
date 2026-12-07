#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main() {
    float r = 5.0;
    printf("Area of circle: %.2f\n", PI * SQUARE(r));
    return 0;
}
