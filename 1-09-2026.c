#include <stdio.h>
int main()
{

//     // int a = (45-6*4%3/7)/(4/5-6+9*4);
//     // printf("%d" , a);

//     int a = 10;

//     // unary operators
// printf("%d\n" ,a);
// printf("%d\n" , a++);
// printf("%d\n" , a);
// printf("%d\n" , ++a);

// printf("%d" , a--);
// printf("%d" , a++);
// printf("%d" , --a);

// loops

// for(int i=0; i<10; i++)
// {
//     printf("%d\n" , i);
// }

int num;
scanf("%d" , &num);

int sum=0;
for(int i=1; i<=num; i++)
{
 sum = sum +i;
}

printf("%d" , sum);


}