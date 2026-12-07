#include <stdio.h>

int extVar = 50;

void testStatic() {
    static int s = 0;
    s++;
    printf("Static: %d\n", s);
}

int main() {
    auto int a = 10;
    register int r = 20;
    extern int extVar;
    printf("Auto: %d\nRegister: %d\nExtern: %d\n", a, r, extVar);
    testStatic();
    testStatic();
    return 0;
}
