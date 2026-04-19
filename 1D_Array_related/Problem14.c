// 1D Array Problems Solution
// problem 14
#include <stdio.h>
int main()
{
    int n, m, i, j, k = 0;

    scanf("%d", &n);
    int A[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }
    scanf("%d", &m);
    int B[m];
    for (i = 0; i < m; i++)
    {
        scanf("%d", &B[i]);
    }

    int C[n + m];
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            if (A[i] == B[j])
            {
                C[k++] = A[i];
                break;
            }
        }
    }

    if (k != 0)
    {
        for (i = 0; i < k; i++)
        {
            printf("%d ", C[i]);
        }
        printf("\n");
    }
    else
    {
        printf("Empty set\n");
    }
    return 0;
}