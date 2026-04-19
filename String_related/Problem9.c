// Problem 09
#include <stdio.h>
void main()
{
    char string1[100], string2[100];
    // for take string input use gets
    gets(string1);
    int length;

    for (length = 0; string1[length] != '\0'; length++)
        ;

    for (int i = 0; i <= length; i++)
    {
        string2[i] = string1[i];
    }
    // for print string use puts
    puts(string2);
}