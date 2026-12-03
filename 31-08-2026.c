#include <stdio.h>
int main()
{

    int dayslate;
    int fine;

    printf("enter the dayslate");
    scanf("%d" ,&dayslate);

    if (dayslate == 0)
    {
        printf("fine = %d", (dayslate * 2));
    }
    else if (dayslate <= 5)
    {
        printf("fine = %d", (dayslate * 2));
    }
    else if (dayslate > 5)
        {
            printf("fine = %d", (dayslate - 5 * 5 + 10));
        }

    return 0;
}