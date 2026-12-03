#include<stdio.h>
int main()
{
    //calculate bill

    float units, bill, totalbill, gst;

    printf("enter the units= ");
    scanf("%f" , &units);

    if(units >= 0 && units <  50) 
    {
        bill = 0;
        printf("Bill = %f\n" , bill);
    }
    else if(units >= 50 && units < 100)
    {
        bill = units * 5;
        printf("total bill is %f",bill);
    }

    else if(units >= 100 && units < 200)
    {
        bill = units * 7;
        gst = bill * (18/100);
        totalbill = bill + gst;
        printf("total bill is %f",totalbill);
    }

    else
    {
        bill = units * 9;
        gst = bill * (20.0/100.0);
        totalbill = bill + gst;
        printf("total bill is %f\n",totalbill);

    }

    return 0;
}