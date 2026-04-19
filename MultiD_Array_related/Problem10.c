// problem 10
#include <stdio.h>
int main()
{
    int n, i, j, sum = 0;
    // n must be an odd number
    scanf("%d", &n);
    int matrix[n][n];
    int half = n / 2;

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (i = 0; i < n; i = n - 1)
    {
        // count top left half row
        if (i < half)
        {
            for (j = 0; j <= half; j++)
                sum += matrix[i][j];
        }
        // count bottom right half row
        else
        {
            for (j = half; j < n; j++)
                sum += matrix[i][j];
            break;
        }
    }

    for (i = 0; i < n; i++)
    {
        // first, last and half count in another section
        if (i == 0 || i == half || i == n - 1)
            continue;
        else
            sum += matrix[i][half];
    }

    for (i = 0; i < n; i++)
    {
        // count top right half column
        if (i < half)
            sum += matrix[i][n - 1];
        // count left bottom half column
        else if (i > half)
            sum += matrix[i][0];
        else
        {
            // count middle row
            for (j = 0; j < n; j++)
                sum += matrix[half][j];
        }
    }

    printf("%d", sum);

    return 0;
}