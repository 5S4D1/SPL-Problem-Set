// Problem 12
#include <stdio.h>
struct Time
{
    int hour;
    int minute;
    int second;
};

int main()
{
    struct Time time;
    scanf("%d", &time.hour);
    scanf("%d", &time.minute);
    scanf("%d", &time.second);

    float totalseconds = (time.hour * 3600) + (time.minute * 60) + time.second;

    printf("Time interval in hour: %.2f\n", totalseconds / 3600);
    printf("Time interval in minute: %.2f\n", (totalseconds / 60));
    printf("Time interval in second: %.0f\n", totalseconds);

    return 0;
}