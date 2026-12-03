#include<stdio.h>

    int add(int a, int b)
{
    return a+b;
}
int main()
{
    printf("%d\n",add(50,67));// add(40,67);
    int res = add(45,78);
    printf("%d",res);
}
