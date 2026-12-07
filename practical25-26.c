#include <stdio.h>

int main() {
    int n, count = 0, rev = 0, rem;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n != 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        n /= 10;
        count++;
    }
    printf("Digits: %d\nReverse: %d\n", count, rev);
    return 0;
}
