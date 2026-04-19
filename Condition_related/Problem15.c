//Problem 15
#include <stdio.h>
void main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    if (b == a)
    {
        printf("Player 2 win.");
    }
    else
    {
        printf("2 choice left.\n");
        scanf("%d", &b);
        if (b == a)
            printf("Player 2 win.");
        else
        {
            printf("1 choice left.\n");
            scanf("%d", &b);
            if (b == a)
                printf("Player 2 win.");
            else
            {
                printf("Player 1 win.");
            }
        }
    }
}