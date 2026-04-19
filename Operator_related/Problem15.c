// problem 15
#include <stdio.h>
#include <math.h>
int main()
{
    int inttype;
    float floattype;
    double doubletype;
    char chartype;
    // you can use "%zu" or "%d", what you want!!
    printf("Size of int in byte(s)= %zu\n", sizeof(inttype));
    printf("Size of float in byte(s)= %zu\n", sizeof(floattype));
    printf("Size of double in byte(s)= %zu\n", sizeof(doubletype));
    printf("Size of char in byte(s)= %d\n", sizeof(chartype));
    
    return 0;
}