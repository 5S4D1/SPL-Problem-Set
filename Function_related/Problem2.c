// Problem 02
#include <stdio.h>
void sam(char a)
{
    printf("Value received from main: %c", a);
}
void main()
{
    char b;
    scanf("%c", &b);
    sam(b);
}