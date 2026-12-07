#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary[3];
};

int main() {
    struct Employee e[5];
    int i, j;
    for (i = 0; i < 5; i++) {
        printf("Enter ID and Name for Employee %d: ", i + 1);
        scanf("%d %s", &e[i].id, e[i].name);
        printf("Enter 3 months salary: ");
        for (j = 0; j < 3; j++) scanf("%f", &e[i].salary[j]);
    }
    for (i = 0; i < 5; i++) {
        printf("ID: %d, Name: %s, Salaries: %.2f, %.2f, %.2f\n",
               e[i].id, e[i].name, e[i].salary[0], e[i].salary[1], e[i].salary[2]);
    }
    return 0;
}
