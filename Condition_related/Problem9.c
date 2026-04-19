// problem 9
#include <stdio.h>
void main()
{
    char ch;
    printf("Enter your latter: ");
    scanf("%c", &ch);

    if ((ch >= 65 && ch <= 90) || (ch >= 97 && ch <= 122))
    {
        printf("Alphabet");
    }
    else if (ch >= 48 && ch <= 57)
    {
        printf("Digit");
    }
    else
    {
        printf("Special Character");
    }
}