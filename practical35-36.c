#include <stdio.h>

int main() {
    int a = 0, b = 1, next, i, n, sum = 0;
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\nEnter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) sum += i;
    printf("Sum of even numbers: %d\n", sum);

    for (i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 7) break;
        if (i == 5) goto end;
        printf("%d ", i);
    }
end:
    printf("\nExited loop\n");
    return 0;
}
