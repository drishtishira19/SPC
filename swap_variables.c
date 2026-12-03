#include<stdio.h>

int main(){
    int a , b;
scanf("%d %d",&a,&b);
    printf("Before swapping\n");
    printf("%d %d\n",a,b);

    int temp = a;
    a = b;
    b = temp;
    printf("after swapping\n");
    printf("%d %d",a,b);

    return 0;
}