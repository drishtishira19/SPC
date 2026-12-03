#include<stdio.h>

int main(){
    // pointers in c
    //pointers are variables that stores address of variables 
    int x = 10;
    int *p;

p = &x;
printf(" value of x =%d\n" , x);
printf("address of x is =%p\n" ,&x);
printf("value of p that contains address of x is =%p\n" ,p);
printf("value of x that is accessed by p is=%d",*p);
    return 0;
}