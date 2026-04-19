// Problem 10
#include <stdio.h>
int main()
{
    char str1[100], str2[100];
    gets(str1);
    gets(str2);
    
    int i, j, length;
    i = j = length = 0;

    while (str1[i] != '\0')
    {
        length++;
        i++;
    }
    while (str2[j] != '\0')
    {
        str1[length + j] = str2[j];
        j++;
    }
    str1[length + j] = '\0';
    puts(str1);

    return 0;
}