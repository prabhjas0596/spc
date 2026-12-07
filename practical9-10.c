#include <stdio.h>

int globalVar = 100;

int main() {
    int a = 10;
    float b = 20.5;
    char c = 'A';
    const int MAX = 50;
    printf("int: %d\nfloat: %.2f\nchar: %c\nconst: %d\nglobal: %d\n", a, b, c, MAX, globalVar);
    return 0;
}
