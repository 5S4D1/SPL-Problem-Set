// Problem 08
#include <stdio.h>
struct Complex
{
    int real;
    int imag;
};

int main()
{
    struct Complex num1, num2, result;
    scanf("%d%d", &num1.real, &num1.imag);
    scanf("%d%d", &num2.real, &num2.imag);

    result.real = (num1.real * num2.real) - (num1.imag * num2.imag);
    result.imag = (num1.real * num2.imag) + (num1.imag * num2.real);

    printf("(%d + %di)*(%d + %di) = (%d + %di)\n",
           num1.real, num1.imag, num2.real, num2.imag, result.real, result.imag);

    return 0;
}