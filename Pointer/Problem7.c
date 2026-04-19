// Problem 07
#include <stdio.h>
#include <string.h>
void main()
{
    char str1[100], str2[100];
    char *p1, *p2;
    
    scanf("%s", str1);
    scanf("%s", str2);

    p1 = str1 + strlen(str1);
    p2 = str2;

    while (*p2 != '\0')
    {
        *p1 = *p2;
        p1++;
        p2++;
    }
    *p1 = '\0';

    printf("Concatenated string: %s\n", str1);
}