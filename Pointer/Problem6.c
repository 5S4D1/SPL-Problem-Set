// Problem 06
#include <stdio.h>
int main()
{
    char str[100];
    gets(str);
    char *ptr = str;
    int length = 0;

    while (*ptr != '\0')
    {
        length++;
        ptr++;
    }
    printf("Length of string '%s' is %d", str, length);

    return 0;
}