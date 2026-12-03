#include<stdio.h>

int main(){
    // //without using third variable
    // int a,b;
    // scanf("%d %d",&a,&b);{
    // a = a + b;
    // b = a - b;
    // a = a - b;
    // }
    // printf("%d %d ",a,b);
    // return 0;

    //using ^
    int a,b;
    scanf("%d %d",&a,&b);


a = a^b;
b = a^b;
a = a^b;

printf("%d %d",a,b);

    return 0;


}