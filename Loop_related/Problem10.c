// problem 10
#include <stdio.h>
void main()
{
    int n, sum = 0, sign = 1, i;

    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        sum += i * sign;
        sign *= -1;
    }
    printf("Result: %d", sum);
}