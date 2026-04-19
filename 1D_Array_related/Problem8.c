// 1D Array Problems Solution
// Problem 08
#include <stdio.h>
int main()
{
    int n, i, search, flag = 0;
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &search);
    for (i = 0; i < n; i++)
    {
        if (arr[i] == search)
        {
            printf("Number found at index %d\n", i);
            flag = 1;
        }
    }
    if (flag == 0)
    {
        printf("NOT FOUND\n");
    }
    return 0;
}