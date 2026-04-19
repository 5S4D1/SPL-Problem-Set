// Problem 03
#include <stdio.h>
void main()
{
    char string[1];
    scanf("%s", string);

    if (string[0] >= 48 && string[0] <= 57)
    {
        printf("%s", string);
    }

    else
        printf("Wrong Input");
}