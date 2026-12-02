#include <stdio.h>

int globalVar = 100; // Global scope

int main() {
    // Valid variable naming conventions (camelCase, snake_case)
    int studentAge = 20;
    float _gpa = 8.75;
    char grade = 'A';
    const int MAX_MARKS = 100; // Constant variable

    printf("Global Variable : %d\n", globalVar);
    printf("Student Age     : %d\n", studentAge);
    printf("GPA             : %.2f\n", _gpa);
    printf("Grade           : %c\n", grade);
    printf("Max Marks       : %d\n", MAX_MARKS);

    {
        int localVar = 50; // Block/local scope
        printf("Local Variable inside block: %d\n", localVar);
    }
    // localVar is not accessible here

    return 0;
}
