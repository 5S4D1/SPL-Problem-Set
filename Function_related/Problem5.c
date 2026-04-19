// Problem 05
#include <stdio.h>
void swap(int x, int y)
{
    int temp = x;
    x = y;
    y = temp;
    printf("Value In Func: %d %d\n", x, y);
}
void main()
{
    int a, b;
    scanf("%d", &a);
    scanf("%d", &b);

    swap(a, b);
    printf("Value In Main: %d %d\n", a, b);
}