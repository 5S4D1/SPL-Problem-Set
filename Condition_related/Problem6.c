// Problem 6
#include <stdio.h>
void main()
{
    int n;
    scanf("%d", &n);
    if ((n != 0) && (n & (n - 1)) == 0)
        printf("YES");
    else if (n == 0)
        printf("Zero is not a valid input");
    else if (n < 0)
        printf("Negative input is not valid");
    else
        printf("No");
}