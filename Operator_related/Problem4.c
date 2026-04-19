// problem 4
#include <stdio.h>
int main()
{
    int x;
    scanf("%d", &x);

    printf("X++: %d\n", x++);
    printf("++X: %d\n", ++x - 1);
    printf("X--: %d\n", x-- - 2);
    printf("--X: %d\n", --x - 1);

    return 0;
}