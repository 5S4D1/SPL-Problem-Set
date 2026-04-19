// Problem 17
#include <stdio.h>
// GCD function
int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
// LCM function
int lcm(int a, int b)
{
    int gcd_value = gcd(a, b);
    return (a * b) / gcd_value;
}
void main()
{
    int num1, num2;
    while (1)
    {
        scanf("%d %d", &num1, &num2);
        if (num1 <= 0 || num2 <= 0)
        {
            printf("Invalid input.\n");
            continue;
        }
        int gcd_value = gcd(num1, num2);
        int lcm_value = lcm(num1, num2);

        printf("GCD: %d\n", gcd_value);
        printf("LCM: %d\n", lcm_value);
    }
}