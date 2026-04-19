// problem 19
#include <stdio.h>
#include <math.h>

double factorial(int n)
{
    if (n == 0)
        return 1.0;

    else
        return n * factorial(n - 1);
}
double sin(double x)
{
    double result = 0.0;
    int n = 0;
    double term = pow(x, 2 * n + 1) / factorial(2 * n + 1);
    
    while (fabs(term) >= 1e-6)
    {
        result += term;
        n++;
        term = pow(-1, n) * pow(x, 2 * n + 1) / factorial(2 * n + 1);
    }
    return result;
}
// main function
int main()
{
    double x, result;
    printf("\nEnter a value for x: ");
    scanf("%lf", &x);

    result = sin(x);
    printf("\nsin(%.3lf)=%.3lf\n", x, result);

    return 0;
}