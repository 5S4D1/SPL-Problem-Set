// problem 14
#include <stdio.h>
void main()
{
    float m, n;
    int o, p, q;
    scanf("%f %f %d", &m, &n, &o);
    switch (o)
    {
    case 1:
        printf("Addition: %d", p = m + n);
        break;
    case 2:
        printf("Substraction: %d", p = m - n);
        break;
    case 3:
        printf("Multiplication: %d", p = m * n);
        break;
    case 4:
        if (n == 0)
        {
            printf("Error: Divisior is Zero.");
        }
        else
        {
            scanf("%d", &q);
            if (q == 1)
            {
                printf("Quotient: %d\n", p = m / n);
            }
            else
                printf("Reminder: %d", (int)m % (int)n);
        }
        break;
    }
}