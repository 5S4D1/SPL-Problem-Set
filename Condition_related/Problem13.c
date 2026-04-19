// problem 13
#include <stdio.h>
void main()
{
    int a, b, choice, new;

    scanf("%d %d", &a, &b);
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("%d", a + b);
    }
    else if (choice == 2)
    {
        printf("%d", a - b);
    }
    else if (choice == 3)
    {
        printf("%d", a * b);
    }
    else if (choice == 4)
    {
        scanf("%d", &new);
        if (new == 1)
        {
            printf("%d", a / b);
        }
        else if (new == 2)
        {
            printf("%d", a % b);
        }
        else
        {
            printf("out of range");
        }
    }
    else
    {
        printf("out of range");
    }
}