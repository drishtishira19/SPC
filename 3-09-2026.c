#include<stdio.h>
int main(){
    
    int a;
    int b;
    char op;
    scanf("%d %d\n" , &a, &b);
    
    scanf("%c" ,&op);

    switch (op){
        case '+':printf("%d" , (a+b));
        break;

        case '-':printf("%d" , (a-b));
        break;

        case '*':printf("%d" , (a*b));
        break;

        case  '/':printf("%d" , (a/b));
        break;

        default:
        printf("Invalid operations\n");
        return 1;
    }
}