// problem 14
#include <stdio.h>
#include <math.h>
int main()
{
    float x, a, b;
    scanf("%f", &x);

    a = ceil(x);
    b = floor(x);
    
    printf("A = %d, B = %d, C = %.1f", (int)a, (int)b, x);

    return 0;
}