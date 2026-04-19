// problem 07
#include <stdio.h>
void main()
{
    char a, b = 'A';

    for (int i = 1; i <= b; i++)
    {
        scanf("%c", &a);
        if (a != b)
        {
            printf("Input%d:%c\n", i, a);
        }
        if (a == b)
        {
            break;
        }
    }
}