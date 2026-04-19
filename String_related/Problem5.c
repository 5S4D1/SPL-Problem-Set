// Problem 05
#include <stdio.h>
void main()
{
    char string[100];
    int i;
    gets(string);
    for (i = 0; string[i] != '\0'; i++)
    {
        if (string[i] >= 65 && string[i] <= 90)
        {
            string[i] += 32;
        }
    }
    printf("%s", string);
}