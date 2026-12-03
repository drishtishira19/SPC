#include<stdio.h>
int main(){


    float height,weight,bmi;

    printf("enter height in meters=");
    scanf("%f" ,&height);

    printf("enter the weight in kilograms=");
    scanf("%f" ,&weight);

  bmi = weight/(height*height);

    printf("Your bmi is: %.3f\n",bmi);//.3 means 3 decimal tak precise krna h

    if (bmi < 18.5)
    printf("underweight");

    else if (bmi < 25.0)
    printf("normal");

    else if (bmi < 30.0)
    printf("overweight");

    else  
    printf("obese");

    return 0;

}