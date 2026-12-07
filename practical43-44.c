#include <stdio.h>

int main() {
    int n, i, j, marks[50], total = 0, max, min;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &marks[i]);
    max = min = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total: %d, Avg: %.2f, Max: %d, Min: %d\n", total, (float)total / n, max, min);

    int a[2][2] = {{1, 2}, {3, 4}}, b[2][2] = {{5, 6}, {7, 8}}, sum[2][2];
    printf("Matrix Addition:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
