// Problem 16
#include <stdio.h>

int str_length(char str[])
{
    int len = 0;
    while (str[len] != '\0')
    {
        len++;
    }
    return len;
}
int find_substr(char a[], char b[])
{
    int len_a = str_length(a);
    int len_b = str_length(b);
    int max_start = len_a - len_b;
    int match_found = 0;
    for (int i = 0; i <= max_start && !match_found; i++)
    {
        int j = 0;
        while (j < len_b && a[i + j] == b[j])
        {
            j++;
        }
        if (j == len_b)
        {
            match_found = 1;
        }
    }
    return match_found ? 1 : -1;
}
int main()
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

    return 0;
}