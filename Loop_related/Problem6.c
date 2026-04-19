// problem 06
#include <stdio.h>
void main()
{
    int x, n, m;
    scanf("%d\n", &x);
    scanf("%d\n", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &m);
        if (x == m)
        {
            printf("Right, Player-2 wins!");
        }
        else
            printf("Wrong, %d Choice(s) Left!\n", n - i);
        if (n - i == 0)
        {
            printf("Player-1 wins!");
        }
    }
}