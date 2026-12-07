#include <stdio.h>

int main() {
    int a = 10, b = 5, c;
    printf("Arithmetic: %d, %d, %d, %d, %d\n", a + b, a - b, a * b, a / b, a % b);
    printf("Relational: %d, %d, %d\n", a > b, a < b, a == b);
    printf("Logical: %d, %d, %d\n", (a > 0 && b > 0), (a > 0 || b < 0), !(a == b));
    c = a;
    c += b;
    printf("Assignment (+=): %d\n", c);
    printf("Increment/Decrement: %d, %d\n", ++a, --b);
    printf("Bitwise: %d, %d, %d, %d, %d\n", a & b, a | b, a ^ b, a << 1, a >> 1);
    return 0;
}
