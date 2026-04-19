// Problem 08
#include <stdio.h>
// declared the function
void min(int k, int x[]);
// main function
void main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    min(n, a);
}
// now complete the function
void min(int k, int x[])
{
    int min = x[0];
    for (int j = 0; j < k; j++)
    {
        if (min > x[j])
            min = x[j];
    }
    printf("Minimum Value: %d", min);
}