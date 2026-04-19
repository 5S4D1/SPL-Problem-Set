// Problem 03
#include <stdio.h>
int function(int n)
{
    int sum = 0;
    int num;
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &num);
        sum += num;
    }
    printf("Sum In Function: %d\n", sum);
    return sum;
}
void main()
{
    int n;
    scanf("%d", &n);

    int sum = function(n);
    printf("Sum In Main: %d\n", sum);
}