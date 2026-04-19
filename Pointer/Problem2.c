// Problem 02
#include <stdio.h>
void main()
{
    int a, b, *p, *q;
    scanf("%d%d", &a, &b);

    p = &a;
    q = &b;
    // swap the address
    int temp = *p;
    *p = *q;
    *q = temp;

    printf("%d %d", a, b);
}