// Problem 02
#include <stdio.h>
void main()
{
    char string[1];
    scanf("%s", string);

    if (string[0] >= 65 && string[0] <= 90)
    {
        string[0] += 32;
        printf("%s", string);
    }

    else if (string[0] >= 97 && string[0] <= 122)
    {
        string[0] -= 32;
        printf("%s", string);
    }

    else
        printf("Wrong Input");
}