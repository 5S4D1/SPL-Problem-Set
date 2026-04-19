// problem 09
#include <stdio.h>
void main()
{
    int s;
    scanf("%d", &s);
    for (int i = 1; i <= s; i++)
    {
        float a, hw, ct, x, mt, tf, y, total;
        scanf("%f", &a);
        scanf("%f", &hw);
        scanf("%f", &ct);
        scanf("%f", &x);
        scanf("%f", &y);

        mt = (x * 30) / 50;
        tf = (y * 40) / 100;
        total = a + hw + ct + mt + tf;
        printf("Student %d : ", i);

        if (total > 89 && total <= 100)
        {
            printf("A");
        }
        else if (total > 85 && total <= 89)
        {
            printf("A-");
        }
        else if (total > 81 && total <= 85)
        {
            printf("B+");
        }
        else if (total > 77 && total <= 81)
        {
            printf("B");
        }
        else if (total > 73 && total <= 77)
        {
            printf("B-");
        }
        else if (total > 69 && total <= 73)
        {
            printf("C+");
        }
        else if (total > 65 && total <= 69)
        {
            printf("C");
        }
        else if (total > 61 && total <= 65)
        {
            printf("C-");
        }
        else if (total > 57 && total <= 61)
        {
            printf("D+");
        }
        else if (total >= 55 && total <= 57)
        {
            printf("D+");
        }
        else
            printf("F");
    }
}