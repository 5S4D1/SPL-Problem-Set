// problem 1
#include <stdio.h>
int main()
{
    float x, y;
    int r, d;
    scanf("%f %f", &x, &y);
    r = (int)x % (int)y;
    d = (int)x / (int)y;

    printf("Addition: %.1f\n", x + y);
    printf("Subtraction: %.1f\n", x - y);
    printf("Multiplication: %.1f\n", x * y);
    printf("Quotient: %d\n", d);
    printf("Reminder: %d", r);

    return 0;
}