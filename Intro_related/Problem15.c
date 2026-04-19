// problem 15
#include <stdio.h>
void main()
{
    float x;
    scanf("%f", &x);
    
    printf("(a) Val: %10f\n", x);
    printf("(b) Val: %2f\n", x);
    printf("(c) Val: %.2f\n", x);
    printf("(d) Val: %.0f\n", x);
    printf("(e) Val: %e", x);
}