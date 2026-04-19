// problem 09
#include <stdio.h>
void main()
{
    int n, m, i, j, sum = 0;
    // n must be an odd number
    scanf("%d", &n);
    int matrix[n][n];
    m = n / 2;

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (j = 0; j < n; j++)
    {
        sum += matrix[0][j];
    }

    for (j = 0; j < n; j++)
    {
        sum += matrix[n - 1][j];
    }

    for (i = 0; i < n; i++)
    {
        sum += matrix[i][i];
    }

    for (i = 0; i < n; i++)
    {
        sum += matrix[i][n - 1 - i];
    }
    sum -= (matrix[0][0] + matrix[0][n - 1] + matrix[n - 1][0] + matrix[n - 1][n - 1]);

    printf("%d", sum - matrix[m][m]);
}