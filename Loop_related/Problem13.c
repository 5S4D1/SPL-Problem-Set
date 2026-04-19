// problem 13
#include <stdio.h>
void main()
{
    int i, n, factorial = 1;
    scanf("%d", &n);
    printf("%d! = ", n);

    for (i = n; i >= 1; i--)
    {
        factorial = factorial * i;

        printf("%d", i);
        if (i == 1)
            break;
        printf("*");
    }
    
    printf(" = %d", factorial);
}