// 1D Array Problems Solution
// problem 16
#include <stdio.h>
int main()
{
    int n, m;

    scanf("%d", &n);
    int A[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }

    scanf("%d", &m);
    int B[m];
    for (int i = 0; i < m; i++)
    {
        scanf("%d", &B[i]);
    }

    int result[n];
    int c = 0;
    for (int i = 0; i < n; i++)
    {
        int d = 0;
        for (int j = 0; j < m; j++)
        {
            if (A[i] == B[j])
            {
                d = 1;
                break;
            }
        }
        if (!d) //(d != 0)
        {
            result[c] = A[i];
            c++;
        }
    }

    for (int i = 0; i < c; i++)
    {
        printf("%d ", result[i]);
    }
    printf("\n");
    
    return 0;
}