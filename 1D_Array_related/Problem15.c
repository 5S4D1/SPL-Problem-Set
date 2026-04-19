// 1D Array Problems Solution
// problem 15
#include <stdio.h>
int main()
{
    int n, m, i, j;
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
    int k = 0;
    for (i = 0; i < n; i++)
    {
        C[k++] = A[i];
    }
    for (i = 0; i < m; i++)
    {
        int found = 0;
        for (j = 0; j < n; j++)
        {
            if (B[i] == A[j])
            {
                found = 1;
                break;
            }
        }
        if (!found) //(found != 0)
        {
            C[k++] = B[i];
        }
    }

    for (i = 0; i < k; i++)
    {
        printf("%d ", C[i]);
    }
    return 0;
}