// 1D Array Problems Solution
// problem 09
#include <stdio.h>
int main()
{
    int n, i, j;
    scanf("%d", &n);
    int a[n];
    int b[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for (i = 0, j = n - 1; i < n, j >= 0; i++, j--) // one condition is enough
    {
        b[j] = a[i];
    }

    printf("Array A: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\nArray B: ");
    for (j = 0; j < n; j++)
    {
        printf("%d ", b[j]);
    }
    return 0;
}