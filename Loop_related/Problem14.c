// problem 14
#include <stdio.h>
void main()
{
    int n, r, i, result, a = 1, b = 1, c = 1;
    scanf("%d %d", &n, &r);

    for (i = 1; i <= n; i++)
    {
        a = a * i;
    }

    for (i = 1; i <= r; i++)
    {
        b = b * i;
    }

    for (i = 1; i <= (n - r); i++)
    {
        c = c * i;
    }

    result = a / (b * c);
    printf("%d", result);
}