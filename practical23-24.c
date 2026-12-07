#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, rem, digits = 0;
    double sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (temp = n; temp != 0; temp /= 10) digits++;
    for (temp = n; temp != 0; temp /= 10) {
        rem = temp % 10;
        sum += pow(rem, digits);
    }
    if ((int)sum == n) printf("Armstrong\n");
    else printf("Not Armstrong\n");
    return 0;
}
