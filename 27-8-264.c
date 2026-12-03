#include<stdio.h>
int main(){
    float percentage ;

    printf("Enter the percentage");
    scanf("%f",&percentage);

    if(percentage>70){
        printf("pass");
    }
    else if(percentage<50){
        printf("fail");
    }
    
    return 0;
}