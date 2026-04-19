// problem 04
#include <stdio.h>
void main()
{
    int n, i;
    float avg, number, total = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        scanf("%f", &number);
        total += number;
    }
    avg = total / n;
    
    printf("Avg of %d input: %f", n, avg);
}