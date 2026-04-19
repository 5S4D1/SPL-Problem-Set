// problem 13
#include <math.h>
#include <stdio.h>
int main()
{
    double x, m;
    scanf("%lf", &x);
    if (x >= 1 && x <= 180)
    {
        m = (2 * (pow(cos(x), 2))) - (sqrt(3) * sin(x)) + sin(x / 2);
        printf("%lf", m); // This answer not match the given one
    }
    else
        printf("your value either x < 1 or x > 180");

    return 0;
}