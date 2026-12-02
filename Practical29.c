#include <stdio.h>

struct Employee {
    int empId;
    char name[50];          // Array within structure (character array)
    float monthlySalary[3]; // Array within structure (last 3 months' salary)
};

int main() {
    struct Employee emp[5]; // Array of structures for 5 employees

    for (int i = 0; i < 5; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("ID   : ");
        scanf("%d", &emp[i].empId);
        printf("Name : ");
        scanf(" %[^\n]", emp[i].name);
        printf("Enter salaries for 3 months: ");
        for (int j = 0; j < 3; j++) {
            scanf("%f", &emp[i].monthlySalary[j]);
        }
    }

    printf("\n--- Employee Summary ---\n");
    for (int i = 0; i < 5; i++) {
        float total = 0;
        for (int j = 0; j < 3; j++) total += emp[i].monthlySalary[j];
        printf("ID: %d | Name: %s | 3-Month Total: %.2f\n", emp[i].empId, emp[i].name, total);
    }
    return 0;
}
