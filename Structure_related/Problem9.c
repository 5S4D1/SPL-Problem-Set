// Problem 09
#include <stdio.h>
struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex num1, num2, result;
    float divisor;
    scanf("%f%f", &num1.real, &num1.imag);
    scanf("%f%f", &num2.real, &num2.imag);

    divisor = (num2.real * num2.real) + (num2.imag * num2.imag);
    result.real = ((num1.real * num2.real) + (num1.imag * num2.imag)) / divisor;
    result.imag = ((num1.imag * num2.real) - (num1.real * num2.imag)) / divisor;

    printf("(%.2f + %.2fi) / (%.2f + %.2fi) = %.2f + %.2fi\n",
           num1.real, num1.imag, num2.real, num2.imag, result.real, result.imag);

    return 0;
}