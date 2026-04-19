// problem 03
#include <stdio.h>
void main()
{
    int a;
    scanf("%d", &a);
    for (int i = 1; i <= a; i++)
    {
        printf("%d", (i % 2));
        if (i == a)
            break;

        printf(", ");
    }
}