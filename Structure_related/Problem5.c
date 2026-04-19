// Problem 05
#include <stdio.h>
struct complex
{
    float real;
    float imag;
};
void main()
{
    struct complex a;
    scanf("%f %f", &a.real, &a.imag);
    
    if (a.imag < 0)
        printf("%.2f%.2fi", a.real, a.imag);
    else
        printf("%.2f+%.2fi", a.real, a.imag);
}