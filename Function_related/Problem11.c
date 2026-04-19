// Problem 11
#include <stdio.h>
int isPrime(int k);
void main()
{
    int n;
    scanf("%d", &n);

    int m = isPrime(n);
    if (m == 0)
        printf("Not Prime");

    else if (m == 1)
        printf("Prime");
}
int isPrime(int k)
{
    int prime = 1;
    for (int i = 2; i <= k / 2; i++)
    {
        if (k % i == 0)
        {
            prime = 0;
            break;
        }
    }
    if (k == 1)
        prime = 0;

    return prime;
}