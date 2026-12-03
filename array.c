#include <stdio.h>

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int len=sizeof(arr)/sizeof(arr[0]);
    printf("%d\n",len);
    printf("%d\n", sizeof(arr));

    for (int i = 0; i < 5; i++)
    {
        printf("%d", arr[i]);
    }
    return 0;
}