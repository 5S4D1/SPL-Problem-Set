// 1D Array Problems Solution
// problem 10
#include <stdio.h>
int main()
{
    int n, m, i, temp;

    scanf("%d", &n);
    int a[n];

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &m);
    int b[m];

    for (i = 0; i < m; i++)
    {
        scanf("%d", &b[i]);
    }

    for (i = 0; i < n || i < m; i++)
    {
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }
    printf("Array A: ");
    for (i = 0; i < m; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\nArray B: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", b[i]);
    }
    return 0;
}