#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int a = 0, b = 1, next;
    printf("(a) First 10 Fibonacci: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b; a = b; b = next;
    }

    // (b) Sum of even numbers till N
    int N, evenSum = 0;
    printf("\n\n(b) Enter N: ");
    scanf("%d", &N);
    for (int i = 2; i <= N; i += 2) evenSum += i;
    printf("Sum of even numbers till %d = %d\n", N, evenSum);

    // (c) break, continue, goto demonstration
    printf("\n(c) Jump statements (skip 3, stop at 6, jump at end):\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue; // Skips 3
        if (i == 6) break;    // Exits loop at 6
        printf("%d ", i);
    }
    goto endMessage;

endMessage:
    printf("\nJumped here using goto!\n");
    return 0;
}
