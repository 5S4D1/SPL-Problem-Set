// problem 15
#include <stdio.h>
void main()
{
    double a, b, total = 1;
    scanf("%lf %lf", &a, &b);

    for (int i = 1; i <= b; i++)
    {
        total *= a;
    }
    printf("%lf", total);
}