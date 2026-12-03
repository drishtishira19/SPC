#include<stdio.h>
int main()
{

    // logical operators

    printf("%d\n", (10<4 && 40<50)); // logical and

    printf("%d\n",(10<6 || 6<7)); // logical or

    printf("%d\n", !(45>67)); // logical not

    // bitwise operator

    printf("%d\n",(4&5));//bitwise and
    printf("%d\n",(4|5));//bitwise or
    printf("%d\n",(-8&6));
    printf("%d\n",(-12&13));
    printf("%d\n",(-12&-13));
    printf("%d\n",(-14&-18));
    printf("%d\n",(8<<2));//left shift
    printf("%d\n",(8>>2));//right shift


}