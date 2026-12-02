#include <stdio.h>

int main() {
    short int s = 10;
    int i = 1000;
    long int l = 100000L;
    unsigned int u = 500U;
    float f = 12.34f;
    double d = 123.456789;
    char c = 'Z';

    printf("Size of short int    : %zu bytes\n", sizeof(s));
    printf("Size of int          : %zu bytes\n", sizeof(i));
    printf("Size of long int     : %zu bytes\n", sizeof(l));
    printf("Size of unsigned int : %zu bytes\n", sizeof(u));
    printf("Size of float        : %zu bytes\n", sizeof(f));
    printf("Size of double       : %zu bytes\n", sizeof(d));
    printf("Size of char         : %zu bytes\n", sizeof(c));

    // Sample arithmetic
    printf("\nSample Arithmetic (i + s): %d\n", i + s);
    printf("Sample Arithmetic (d / f): %.4lf\n", d / f);

    return 0;
}
