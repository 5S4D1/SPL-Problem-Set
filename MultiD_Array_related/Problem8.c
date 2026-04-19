// problem 08
#include <stdio.h>
void main()
{
    int m, n, i, j, max = 0, max_i = 0, max_j = 0;
    scanf("%d %d", &m, &n);
    int mat[m][n];

    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &mat[i][j]);

            if (mat[i][j] > max)
            {
                max = mat[i][j];
                max_i = i;
                max_j = j;
            }
        }
    }

    printf("Max: %d\nLocation: [%d][%d]", max, max_i, max_j);
}