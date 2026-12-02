#include <stdio.h>

int main() {
    int x = 15, y = 42, z = 27;

    // Max of three numbers using nested ternary operator
    int max = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
    printf("Maximum among %d, %d, %d is: %d\n\n", x, y, z, max);

    // Type casting between int, float, and char
    int num = 65;
    float fNum = (float)num / 2;   // Explicit cast int -> float
    char ch = (char)num;           // Explicit cast int -> char (ASCII 65 = 'A')
    int truncated = (int)9.87;     // Explicit cast float -> int

    printf("Int to Float : %.2f\n", fNum);
    printf("Int to Char  : %c\n", ch);
    printf("Float to Int : %d\n", truncated);

    return 0;
}
