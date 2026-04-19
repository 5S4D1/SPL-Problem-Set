// 1D Array Problems Solution
// problem 05
#include <stdio.h>
int main()
{
    int n, m;
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i = 0, j = n - 1; i < j; i++, j--)
    {
        m = arr[i];
        arr[i] = arr[j];
        arr[j] = m;
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}