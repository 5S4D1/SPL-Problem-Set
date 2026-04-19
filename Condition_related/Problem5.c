// Problem 5
#include <stdio.h>
void main()
{
    int num, flag = 0;
    scanf("%d", &num);

    while (num != 1)
    {
        if (num % 2 != 0)
        {
            flag = 1;
            break;
        }
        num = num / 2;
    }

    if (flag == 0)
        printf("YES");
    else
        printf("NO");
}