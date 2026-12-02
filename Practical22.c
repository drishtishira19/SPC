#include <stdio.h>

int main() {
    // Part 1: 1D Array for Student Marks
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    float marks[n], total = 0, highest, lowest;
    printf("Enter marks for %d students:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%f", &marks[i]);
        total += marks[i];
        if (i == 0) {
            highest = lowest = marks[i];
        } else {
            if (marks[i] > highest) highest = marks[i];
            if (marks[i] < lowest) lowest = marks[i];
        }
    }

    printf("\nTotal Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", total / n);
    printf("Highest Marks : %.2f\n", highest);
    printf("Lowest Marks  : %.2f\n\n", lowest);

    // Part 2: 2D Array for Matrix Addition (2x2 example)
    int r = 2, c = 2;
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int sum[2][2];

    printf("Matrix Addition Result (2x2):\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sum[i][j] = A[i][j] + B[i][j];
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
