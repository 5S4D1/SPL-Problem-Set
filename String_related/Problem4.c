// Problem 04
#include <stdio.h>
void main()
{
    char string[100];
    int length = 0, i;
    gets(string);
    // it's a null for loop 
    for (length = 0; string[length] != '\0'; length++)
        ;

    printf("%d", length);
}