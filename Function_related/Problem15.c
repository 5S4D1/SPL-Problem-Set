// Problem 15
#include <stdio.h>
#include <string.h>

int find_substr(char a[], char b[])
{
    int len_a = strlen(a);
    int len_b = strlen(b);
    for (int i = 0; i < len_a - len_b + 1; i++)
    {
        if (strncmp(&a[i], b, len_b) == 0)
        {
            return 1;
        }
    }
    return -1;
}
void main()
{
    char a[100];
    char b[100];
    scanf("%s", &a);
    scanf("%s", &b);
    int result = find_substr(a, b);
    if (result == 1)
    {
        printf("1\n");
    }
    else
    {
        printf("0\n");
    }
}