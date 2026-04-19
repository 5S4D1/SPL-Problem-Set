// Problem 07
#include <stdio.h>
void even(int k, int x[])
{
    for (int j = 0; j < k; j++)
    {
        if (x[j] % 2 == 0)
            printf("%d ", x[j]);
    }
}
void main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    even(n, a);
}