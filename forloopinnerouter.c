#include<stdio.h>

int main(){
    // // for loop
    // for(int i=1;i<=3;i++)
    // {
    //     for(int j=1;j<=3;j++)
    //     {
    //         printf("%d",j);

    //     }
    //     printf("\n");
    // }

    int n;
    scanf("%d",&n);
    int i=1;
    for(int i=1;i<=n;i++)
    {
        for(int j=1; j<=n;j++)
        {
            printf("%c" ,'*');
        }
    
    printf("\n");
    }
    return 0;
}