// Problem 06
#include <stdio.h>
#include <math.h>
struct complex
{
    float x;
    float y;
};

void main()
{
    float modu, argu;
    struct complex real, img;
    scanf("%f %f", &real.x, &img.y);

    modu = sqrt(pow(real.x, 2) + pow(img.y, 2));
    argu = atan(img.y / real.x);
    if (modu < 0)
    {
        modu *= -1;
        printf("Modulus = %.4f\n", modu);
    }
    else
        printf("Modulus = %.4f\n", modu);

    printf("Argument = %.4f", argu);
}