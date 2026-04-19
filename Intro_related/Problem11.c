// problem 11
#include <stdio.h>
int main()
{
    unsigned int a = 4294967295;
    unsigned long int b = 429496795;
    unsigned long long int c = 1844644073709551615;
    unsigned short int d = 65535;

    printf("The unsigned int value: %u\n", a);
    printf("The unsigned long int value: %lu\n", b);
    printf("The unsigned long long int value: %lld\n", c);
    printf("The unsigned short int value: %hu", d);

    return 0;
}