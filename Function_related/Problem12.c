// Problem 12
#include <stdio.h>
// check whether a number is prime or not.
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
void GeneratePrime(int N)
{
    printf("Prime numbers less than %d: ", N);
    for (int i = 2; i < N; i++)
    {
        if (IsPrime(i))
        {
            printf("%d ", i);
        }
    }
    printf("\n");
}
// main function
int main()
{
    int n;
    scanf("%d", &n);
    GeneratePrime(n);
    return 0;
}