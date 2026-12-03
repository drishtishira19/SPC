#include<stdio.h>
int main(){
    int day_number;

    printf("enter day number (1-7):\n");
    scanf("%d", &day_number);

    switch (day_number) {
        case 1:
        printf("Monday-weekday\n");
        break;

case 2:
        printf("Tuesday-weekday\n");
        break;

 case 3:
        printf("Wednesday-weekday\n");
        break;

        case 4:
        printf("Thursday-weekday\n");
        break;

        case 5:
        printf("friday-weekend\n");
        break;

        case6:
        printf("saturday-weekend\n");
        break;

        case7:
        printf("sunday-weekend\n");
        break;

        default:
        printf("Invalid day number!\n");
        return 1;


    }
}