// 1D Array Problems Solution
// problem 13
#include <stdio.h>
int main()
{
    int n, i, j, k = 0;
    scanf("%d", &n);

    int a[n], b[n];

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < k; j++)
        {
            if (a[i] == b[j])
            {
                break;
            }
        }
        if (j == k)
        {
            b[k++] = a[i];
        }
    }
    for (i = 0; i < k; i++)
    {
        printf("%d ", b[i]);
    }
    return 0;
}