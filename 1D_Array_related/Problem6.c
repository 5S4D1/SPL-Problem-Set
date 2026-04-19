// 1D Array Problems Solution
// problem 06
#include <stdio.h>
int main()
{

    int n, i;
    scanf("%d", &n);
    int arr[n];

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int max = arr[0];
    int min = arr[0];
    int maxind = 0;
    int minind = 0;
    for (i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
            maxind = i;
        }

        else
        {
            min = arr[i];
            minind = i;
        }
    }

    printf("Max: %d, Index: %d\n", max, maxind);
    printf("Min: %d, Index: %d", min, minind);

    return 0;
}