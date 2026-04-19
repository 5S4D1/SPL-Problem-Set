// problem 11
#include <stdio.h>
#include <math.h>
void main()
{
    float a, b = 2, c, sum;
    scanf("%f", &a);

    for (float i = 1; i <= a; i++, b++)
    {
        c = pow(i, 2);

        sum += c * b;
    }
    printf("%f", sum);
}