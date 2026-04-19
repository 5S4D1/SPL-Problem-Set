// problem 05
#include <stdio.h>
void main()
{
    int x, y, i;
    scanf("%d %d", &x, &y);

    if (x < y)
    {
        for (i = x; i < y; i++)
        {
            printf("%d, ", i * i);
        }
        printf("Reached!");
    }
    else if (x > y)
    {
        for (i = x; i > y; i--)
        {
            printf("%d, ", i * i);
        }
        printf("Reached!");
    }
    else
        printf("Reached!");
}