#include<stdio.h>

int main(){
    // //for loop
    // for(int i=1;i<=5;i++)
    // {
    //     if(i==4)
    //     {
    //         break;
    //     }
    //     printf("%d" ,i);
    // }

    //  for(int i=1;i<=5;i++)
    // {
    //     if(i==4)
    //     {
    //         continue;
    //     }
    //     printf("%d" ,i);
    // }
    
    for(int i=1;i<=10;i++)
    {
        if(i%2==0)
        {
            continue;
        }
        printf("%d",i);
    }
    return 0;
}