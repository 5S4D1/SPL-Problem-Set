// Problem 10
#include <stdio.h>
struct Length
{
    float meter;
    float centimeter;
};

void main()
{
    struct Length len;

    scanf("%f", &len.meter);
    scanf("%f", &len.centimeter);
    float ext = (len.centimeter / 100);
    float totalCentimeter = (len.meter * 100) + len.centimeter;

    printf("Length in meter: %.2f \n", len.meter + ext);
    printf("Length in centimeter: %.0f \n", totalCentimeter);
}