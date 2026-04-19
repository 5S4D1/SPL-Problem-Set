// problem 08
#include <stdio.h>
void main()
{
    int num, reversed_num = 0, remainder;
    scanf("%d", &num);

    while (num != 0)
    {
        remainder = num % 10;
        reversed_num = reversed_num * 10 + remainder;
        num /= 10;
    }
    printf("The reversed integer is: %d", reversed_num);
}