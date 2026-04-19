// Problem 13
#include <stdio.h>
int IsPrime(int num)
{
    if (num <= 1)
    {
        return 0;
    }
    for (int i = 2; i * i <= num; i++)
    {
        if (num % i == 0)
        {
            return 0;
        }
    }
    return 1;
}
int GenNthPrime(int N)
{
    int count = 0;
    int num = 2;
    while (count < N)
    {
        if (IsPrime(num))
        {
            count++;
        }
        num++;
    }
    return num - 1;
}
int main()
{
    int n;
    scanf("%d", &n);
    int nthPrime = GenNthPrime(n);
    printf("The %dth prime number is %d\n", n, nthPrime);
    
    return 0;
}