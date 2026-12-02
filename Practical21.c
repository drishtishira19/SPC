#include <stdio.h>

int extVar = 50; // External variable definition

void demoStatic() {
    static int count = 0; // Retains value across function calls
    count++;
    printf("static count = %d\n", count);
}

int main() {
    auto int a = 10;       // Default local storage class
    register int r = 20;   // Requests CPU register storage for fast access
    extern int extVar;     // Refers to global variable defined outside

    printf("auto variable     : %d\n", a);
    printf("register variable : %d\n", r);
    printf("extern variable   : %d\n\n", extVar);

    // Calling demoStatic multiple times to show persistence
    demoStatic();
    demoStatic();
    demoStatic();

    return 0;
}
