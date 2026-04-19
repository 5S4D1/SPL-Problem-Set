// problem 6
#include <stdio.h>
int main()
{
    int x, y, a, b;
    scanf("%d%d", &x, &y);
    
    a = x;
    b = y;

    printf("Multiplication: %d\n", x *= y);
    printf("Division: %d", a /= b);

    return 0;
}