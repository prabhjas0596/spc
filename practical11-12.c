#include <stdio.h>

int main() {
    short int s = 10;
    long int l = 100000;
    unsigned int u = 25;
    double d = 12.345;
    printf("Size of short int: %zu\n", sizeof(s));
    printf("Size of long int: %zu\n", sizeof(l));
    printf("Size of unsigned int: %zu\n", sizeof(u));
    printf("Size of double: %zu\n", sizeof(d));
    printf("Sum: %ld\n", s + l);
    printf("Product: %.2lf\n", u * d);
    return 0;
}
