// problem 17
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
            if (i == mid || j == mid)
                printf("$");

            else if ((j == mid + i || j == mid - i) && i < mid)
                printf("$");

            else if ((j == i - mid || j == 3*mid - i) && i > mid)
                printf("$");

            else
                printf("_");
        }
        printf("\n");
    }

    return 0;
}