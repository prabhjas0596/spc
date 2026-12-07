#include <stdio.h>

int main() {
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum: %d\n", max);
    float f = (float)a / b;
    char ch = (char)(a + 65);
    printf("Float cast: %.2f\nChar cast: %c\n", f, ch);
    return 0;
}
