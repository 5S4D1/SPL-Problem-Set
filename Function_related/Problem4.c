// Problem 04
#include <stdio.h>
int function(int n)
{
    int sum = 0, a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("Sum In Function: %d\n", sum);
    return sum;
}
void main()
{
    int n, total = 0;
    scanf("%d", &n);
    total = function(n);
    printf("Sum In Main: %d\n", total);
}