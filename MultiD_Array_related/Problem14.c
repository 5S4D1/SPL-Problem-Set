// problem 14
#include <stdio.h>
int main()
{
    int m, n, i, j, k, l;

    scanf("%d %d", &m, &n);
    int matrix[m][n];

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            for (k = i; k < m; k++)
            {
                l = (k == i) ? j + 1 : 0;
                for (; l < n; l++)
                {
                    if (matrix[i][j] == matrix[k][l])
                    {
                        matrix[k][l] = -1;
                    }
                }
            }
        }
    }

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}