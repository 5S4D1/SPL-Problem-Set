// Problem 05
#include <stdio.h>
int main()
{
    int arr[5], x;
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &x);

    int *ptr = arr;
    int index = -1;

    for (int i = 0; i < 5; i++)
    {
        if (*ptr == x)
        {
            index = i;
            break;
        }
        ptr++;
    }

    if (index == -1)

        printf("%d not found in the array.", x);

    else
        printf("%d found at index %d.", x, index);

    return 0;
}