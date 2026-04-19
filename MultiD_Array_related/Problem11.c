// problem 11
#include <stdio.h>
int main()
{
    int n, i, j, sum = 0;
    // n must be an odd number
    scanf("%d", &n);
    int matrix[n][n];
    // take input from terminal
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
    // count every odd rows number
    for (i = 0; i < n; i++)
    {
        if (i % 2 != 0)
        {
            for (j = 0; j < n; j++)
            {
                sum += matrix[i][j];
            }
        }
        else
            continue;
    }
    // count matrix[even][odd] elements
    for (i = 0; i < n; i += 2)
    {
        for (j = 1; j < n; j += 2)
        {
            sum += matrix[i][j];
        }
    }

    printf("%d", sum);

    return 0;
}