// Problem 07
#include <stdio.h>
void main()
{
    char string[100];
    int i, length;
    int flag = 0;

    scanf("%s", string);
    // it's a null for loop that check lenght of string
    for (length = 0; string[length] != '\0'; length++)
        ;

    for (i = 0; i < length / 2; i++)
    {
        if (string[i] != string[length - 1 - i])
        {
            flag = 1;
            break;
        }
    }
    if (flag == 1)
        printf("Not palindrome");
    else
        printf("Palindrome");
}