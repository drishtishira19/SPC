#include<stdio.h>

int main(){
    // for loop
    // for(int i=0;i<=5;i++)

    // {
    //     printf("%d\n" ,i);
    // }

   //write a program calculate sum of 1 to n
//    int n;
//    scanf("%d", &n);
//    int sum=0;
//     for(int i=0;i<=n;i++)
    
//     {
//         sum=sum+i;
//     }
//     printf("%d",sum);
    //write a program to calculate factorial
    int n;
    scanf("%d",&n);
    int fac=1;
   
    for(int i=1;i<=n;i++)
    {
        fac=fac*i;
    }
    printf("%d",fac);
    return 0;
}