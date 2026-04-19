// Problem 09
#include <stdio.h>
int mul(int k, int x[]);
void main()
{
    int n, i;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        a[i] = mul(i, a);
    }
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
}
// complete the function here
int mul(int k, int x[])
{
    int ele = x[k] * 2;
    return ele;
}