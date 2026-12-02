#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}

int main() {
    char str1[100], str2[100], copy[100];
    int choice;

    printf("Enter first string: ");
    scanf(" %[^\n]", str1);
    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    do {
        printf("\n--- String Operations Menu ---\n");
        printf("1. Length (strlen)\n");
        printf("2. Copy (strcpy)\n");
        printf("3. Concatenate (strcat)\n");
        printf("4. Compare (strcmp)\n");
        printf("5. Reverse (strrev)\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of str1 = %zu, Length of str2 = %zu\n", strlen(str1), strlen(str2));
                break;
            case 2:
                strcpy(copy, str1);
                printf("Copied str1 into copy: %s\n", copy);
                break;
            case 3:
                strcpy(copy, str1);
                strcat(copy, str2);
                printf("Concatenated string: %s\n", copy);
                break;
            case 4: {
                int cmp = strcmp(str1, str2);
                if (cmp == 0) printf("Strings are equal.\n");
                else if (cmp < 0) printf("str1 is lexicographically smaller than str2.\n");
                else printf("str1 is lexicographically greater than str2.\n");
                break;
            }
            case 5:
                strcpy(copy, str1);
                reverseString(copy); // Replace with strrev(copy); if required on Windows
                printf("Reversed str1: %s\n", copy);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}
