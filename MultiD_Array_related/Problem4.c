// problem 04
#include <stdio.h>
int main()
{
    int n, i, j;
    scanf("%d", &n);

    int mat[n][n];

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &mat[i][j]);
        }
    }

    printf("Major diagonal: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", mat[i][i]);
    }

    printf("\nMinor diagonal: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", mat[i][n - i - 1]);
    }

    return 0;
}