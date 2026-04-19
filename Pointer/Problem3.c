// Problem 03
#include <stdio.h>
int main()
{
    int a[5], i;
    int *p = a;

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < 5; i++)
    {
        printf("%d ", *(p + i));
    }
    return 0;
}