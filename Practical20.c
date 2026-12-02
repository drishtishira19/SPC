#include <stdio.h>

// (a) Factorial function
long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) fact *= i;
    return fact;
}

// (b) Prime check function
int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

// (c) Swap two numbers using pointers (call by reference)
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int num = 5, x = 10, y = 20;

    printf("(a) Factorial of %d = %lld\n", num, factorial(num));
    printf("(b) Is %d prime? %s\n", num, checkPrime(num) ? "Yes" : "No");

    printf("(c) Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("    After swap : x = %d, y = %d\n", x, y);

    return 0;
}
