// problem 7
#include <stdio.h>
int main()
{
    int a, c;
    float b, d;
    scanf("%d%f", &a, &b);

    c = b;
    d = a;

    printf("Assignment: %f assigned to an int produces %d\n", b, c);
    printf("Assignment: %d assigned to a float produces %f\n", a, d);

    printf("Type Casting (float)%d produces %f\n", a, (float)a);
    printf("Type Casting (int)%f produces %d", b, (int)b);
    
    return 0;
}