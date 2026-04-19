// problem 17
#include <stdio.h>
void main()
{
    int i, num, P = 1;

    scanf("%d", &num);

    for (i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
        {
            P = 0;
            break;
        }
    }

    if (P == 1 && num > 1)
    {
        printf("Prime number");
    }
    else
    {
        printf("Not Prime");
    }
}