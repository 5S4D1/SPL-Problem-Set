// problem 13
#include <stdio.h>
void main()
{
    int n, i, j;
    scanf("%d", &n);
    
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d", j);
        }
        for (j = i; j < 2 * n - 1 - i; j++)
        {
            printf("_");
        }
        for (j = i; j >= 1; j--)
        {
            if (j == n)
                continue;

            printf("%d", j);
        }
        printf("\n");
    }
}