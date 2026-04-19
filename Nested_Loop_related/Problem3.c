// problem 03
#include <stdio.h>
int main()
{
    int a, b, c = 0, n;
    scanf("%d", &n);

    for (a = 1; a <= n; a++)
    {
        for (b = 1; b <= a; b++)
        {
            printf("%d", c + b);
        }
        c++;
        printf("\n");
    }
    return 0;
}