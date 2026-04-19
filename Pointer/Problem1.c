// Problem 01
#include <stdio.h>
void main()
{
    int a, b, *p, *q;
    scanf("%d%d", &a, &b);
    // passes the address
    p = &a;
    q = &b;

    printf("%d", *p + *q);
}