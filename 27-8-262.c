#include<stdio.h>
int main(){
    int age;

    printf("enter your age:\n");

    scanf("%d" , &age);

    if(age<0 || age>100)
    {
        printf("Enter a valid age.");
    }
    else if(age<18)
    {
        printf("You are not eligible for vote");
    }
    else {
            printf("Eligible for voting.");
        }
    }
