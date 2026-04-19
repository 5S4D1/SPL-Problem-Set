// problem 07
#include <stdio.h>
void main()
{
    int a, b, n;
    scanf("%d", &n);
    
    for (a = 1; a <= n; a++)
    {
        for (b = 1; b <= n; b++)
        {
            printf("*");
        }
        printf("\n");
    }
}