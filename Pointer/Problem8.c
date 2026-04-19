// Problem 08
#include <stdio.h>
void multiple(int a, int b, int *sum, int *product)
{
    *sum = a + b;
    *product = a * b;
}

int main()
{
    int x = 5, y = 7, sum, product;

    multiple(x, y, &sum, &product);

    printf("Sum: %d\n", sum);
    printf("Product: %d\n", product);

    return 0;
}