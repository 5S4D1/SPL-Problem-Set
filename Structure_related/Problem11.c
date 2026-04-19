// Problem 11
#include <stdio.h>
struct Length
{
    float meter;
    float centimeter;
};

void main()
{
    struct Length len1, len2;

    scanf("%f %f", &len1.meter, &len1.centimeter);
    scanf("%f %f", &len2.meter, &len2.centimeter);

    float totalcentimeter = len1.centimeter + len2.centimeter;
    float totalmeter = (len1.meter + len2.meter) + (totalcentimeter / 100);
    int tm = totalmeter;
    int lcm = (totalmeter * 100) - (tm * 100);

    printf("The sum is %d meter %d centimeter", tm, lcm);
}