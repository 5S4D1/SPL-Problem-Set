// problem 09
#include <stdio.h>
void main()
{
    int i, j, num;
    scanf("%d", &num);
    
    for (i = 1; i <= num; i++)
    {
        if (i % 2 == 1)
        {
            for (j = 1; j <= num; j++)
            {
                printf("%d", j % 2);
            }
        }
        else
        {
            for (j = 2; j <= num + 1; j++)
            {
                printf("%d", j % 2);
            }
        }
        printf("\n");
    }
}