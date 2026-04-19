// problem 16
#include <stdio.h>
void main()
{
    int num1, num2, x, y, z, gcd, lcm;
    scanf("%d %d", &num1, &num2);
    x = num1;
    y = num2;
    while (y != 0)
    {
        z = x % y;
        x = y;
        y = z;
    }
    gcd = x;
    lcm = (num1 * num2) / gcd;
    printf("GCD: %d\n", gcd);

    printf("LCM: %d", lcm);
}