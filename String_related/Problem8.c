// Problem 08
#include <stdio.h>
int main()
{
    char str1[100], str2[100];
    int i, j;

    gets(str1);
    gets(str2);

    for (i = 0; str1[i] != '\0' || str2[i] != '\0'; i++)
    {
        if (str1[i] != str2[i])
        {
            j = str1[i] - str2[i];
            break;
        }
    }

    if (j == 0)
        printf("Both equal.\n");
    else if (j < 0)
        printf("%s", str1);
    else
        printf("%s", str2);

    return 0;
}