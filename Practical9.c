#include <stdio.h>
#include <math.h>

int main() {
    double u = 5.0, a = 2.0, t = 4.0;
    double b = 9.0, c = 3.0, p = 12.0;

    // (i) V = u + at
    double V = u + (a * t);

    // (ii) S = ut + 1/2 at^2
    double S = (u * t) + (0.5 * a * t * t);

    // (iii) T = 2*a + sqrt(b) + 9c
    double T = (2 * a) + sqrt(b) + (9 * c);

    // (iv) H = sqrt(b^2 + p^2)
    double H = sqrt((b * b) + (p * p));

    printf("(i)   V = %.2lf\n", V);
    printf("(ii)  S = %.2lf\n", S);
    printf("(iii) T = %.2lf\n", T);
    printf("(iv)  H = %.2lf\n", H);

    return 0;
}
