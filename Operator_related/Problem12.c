// problem 12
#include <math.h>
#include <stdio.h>
int main()
{
    int a, b, c;
    double root1, root2, d;
    printf("Enter value of a, b, c: ");
    scanf("%d %d %d", &a, &b, &c);

    d = b * b - 4 * a * c;

    if (d > 0)
    {
        root1 = (-b + sqrt(d)) / (2 * a);
        root2 = (-b - sqrt(d)) / (2 * a);
        printf("root1 = %.2lf and root2 = %.2lf", root1, root2);
    }
    else if (d == 0)
    {
        root1 = root2 = -b / (2 * a);
        printf("root1 = root2 = %.2lf", root1);
    }
    else
    {
        printf("imaginary number");
    }
    return 0;
}