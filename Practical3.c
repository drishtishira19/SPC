#include <stdio.h>

// Defining macro constants using #define
#define PI 3.14159
#define GREETING "Welcome to C Programming!"

int main() {
    /* Multi-line comment:
       Calculating the area of a circle using the PI macro */
    float radius = 5.0;
    float area = PI * radius * radius;

    printf("%s\n", GREETING);
    printf("Area of circle with radius %.2f is: %.2f\n", radius, area);

    return 0;
}
