// Problem 01
#include <stdio.h>
int main()
{
    int a, b, out;
    scanf("%d", &out);
    for (a = 1; a <= out; a++)
    {
        for (b = 1; b <= out; b++)
        {
            printf("%d", b);
        }
        printf("\n");
    }
    return 0;
}