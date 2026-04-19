// problem 02
#include <stdio.h>
void main()
{
    int m, n, i, j;
    scanf("%d%d", &m, &n);

    int a[m][n];
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Row-wise: ");
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d ", a[i][j]);
        }
    }
    printf("\nColumn-wise: ");
    for (j = 0; j < n; j++)
    {
        for (i = 0; i < m; i++)
        {
            printf("%d ", a[i][j]);
        }
    }
}