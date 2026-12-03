//find even no. upto n
#include <stdio.h>
int main(){

    int num;
    scanf("%d" , &num);

    int sum = 0;

    for(int i = 1; i <= num; i++)
    {
        if(i % 2 == 0)
        {
            printf("%d\n" , i);
        }
    }

    return 0;
}