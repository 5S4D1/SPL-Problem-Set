// problem 18
#include <stdio.h>
void main()
{
    int num, reverse = 0, temp;

    scanf("%d", &num);
    temp = num;
    while (num != 0)
    {
        reverse = reverse * 10 + num % 10;
        num = num / 10;
    }
    if (reverse == temp)
    {
        printf("Yes\n");
    }
    else
        printf("No");
}