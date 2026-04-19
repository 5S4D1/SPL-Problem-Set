// Problem 04
#include <stdio.h>
#include <math.h>
struct triangle
{
    float x;
    float y;
};

int main()
{
    float area;
    struct triangle s1, s2, s3;

    scanf("%f %f", &s1.x, &s1.y);
    scanf("%f %f", &s2.x, &s2.y);
    scanf("%f %f", &s3.x, &s3.y);

    area = .5 * (s1.x * (s2.y - s3.y) + s2.x * (s3.y - s1.y) + s3.x * (s1.y - s2.y));
    if (area == 0)
    {
        printf("They are in the same line");
    }
    else if (area < 0)
    {
        area *= -1;
        printf("The area is %.2f unit", area);
    }
    else
        printf("The area is %.2f unit", area);

    return 0;
}