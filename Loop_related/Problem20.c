// problem 20
#include <stdio.h>
int main()
{
    int n, i, y = 0, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        y = y * 10 + i;
        sum += y;
    }
    printf("%d", sum);
    
    return 0;
}