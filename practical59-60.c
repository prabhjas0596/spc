#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100];
    int choice;
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    printf("1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev\nEnter choice: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1: printf("Length: %zu\n", strlen(s1)); break;
        case 2: printf("Concatenated: %s\n", strcat(s1, s2)); break;
        case 3: printf("Copied: %s\n", strcpy(s1, s2)); break;
        case 4: printf("Compare: %d\n", strcmp(s1, s2)); break;
        case 5: printf("Reversed: %s\n", strrev(s1)); break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
