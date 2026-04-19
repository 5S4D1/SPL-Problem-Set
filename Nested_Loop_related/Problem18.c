// problem 18
#include <stdio.h>
int main()
{
    int n, i, j;
    // n always odd number
    scanf("%d", &n);
    int mid = n / 2;
    
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (i == mid)
                printf("H ");

            else if (j == 0 || j == n - 1)
                printf("H ");

            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}