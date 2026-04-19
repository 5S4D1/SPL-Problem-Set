// problem 5
#include <stdio.h>
int main()
{
    int x, y, a, b;
    scanf("%d%d", &x, &y);

    a = x;
    b = y;
    
    printf("Incremented Value: %d\n", x += y);
    printf("Decremented Value: %d", a -= b);

    return 0;
}