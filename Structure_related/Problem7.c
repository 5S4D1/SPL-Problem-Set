// Problem 07
#include <stdio.h>
struct complex
{
    int x;
    int y;
    int sum;
    int sub;
};

void main()
{
    struct complex real1, img1, real2, img2;
    
    scanf("%d %d", &real1.x, &img1.y);
    scanf("%d %d", &real2.x, &img2.y);

    real1.sum = real1.x + real2.x;
    img1.sum = img1.y + img2.y;
    real2.sub = real1.x - real2.x;
    img2.sub = img1.y - img2.y;

    if (img1.sum >= 0)
        printf("%d+%di\n", real1.sum, img1.sum);
    else
        printf("%d%di\n", real1.sum, img1.sum);

    if (img2.sub >= 0)
        printf("%d+%di", real2.sub, img2.sub);
    else
        printf("%d%di", real2.sub, img2.sub);
}