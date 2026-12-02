#include <stdio.h>

int main() {
    int a = 10, b = 3;

    // 1. Arithmetic
    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n", a+b, a-b, a*b, a/b, a%b);

    // 2. Relational
    printf("Relational: a>b is %d, a==b is %d\n", a > b, a == b);

    // 3. Logical
    printf("Logical: (a>5 && b<5) is %d, !(a==b) is %d\n", (a > 5 && b < 5), !(a == b));

    // 4. Assignment
    int c = a;
    c += b; // c = c + b
    printf("Assignment (c += b): %d\n", c);

    // 5. Increment / Decrement
    printf("Increment/Decrement: a++ = %d, --b = %d\n", a++, --b);

    // 6. Bitwise (a=11 now, b=2 now)
    printf("Bitwise: a&b=%d, a|b=%d, a^b=%d, a<<1=%d, a>>1=%d\n", a&b, a|b, a^b, a<<1, a>>1);

    return 0;
}
