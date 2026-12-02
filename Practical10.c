#include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    // Grade calculation using else-if ladder
    if (marks >= 90) grade = 'A';
    else if (marks >= 75) grade = 'B';
    else if (marks >= 60) grade = 'C';
    else if (marks >= 40) grade = 'D';
    else grade = 'F';

    printf("Grade: %c — ", grade);

    // Remarks using switch-case
    switch (grade) {
        case 'A': printf("Excellent!\n"); break;
        case 'B': printf("Very Good!\n"); break;
        case 'C': printf("Good.\n"); break;
        case 'D': printf("Pass.\n"); break;
        case 'F': printf("Fail. Needs improvement.\n"); break;
        default:  printf("Invalid grade.\n");
    }
    return 0;
}
