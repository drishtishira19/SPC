#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3;

    // Taking user input
    printf("Enter your name: ");
    scanf(" %[^\n]", name); // Reads string including spaces

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    // Printing formatted output
    printf("\n--- Student Details ---\n");
    printf("Name  : %s\n", name);
    printf("Age   : %d\n", age);
    printf("Marks : %.2f, %.2f, %.2f\n", m1, m2, m3);

    return 0;
}
