#include <stdio.h>

int main()
{
    char ch;
    scanf("%c", &ch);
    if ((int)ch >= 65 && (int)ch <= 90)
    {
        printf("upper case");
    }
    else if((int)ch>=97 && (int)ch<=122)
    {
        printf("lower case");

    }
    else
    {
        printf("Special character");
    }

    return 0;
}