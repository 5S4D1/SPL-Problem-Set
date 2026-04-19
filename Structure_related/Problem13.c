// Problem 13
#include <stdio.h>
struct Time
{
    int hour;
    int minute;
    int second;
};

void main()
{
    struct Time time1, time2, diff;
    scanf("%d %d %d", &time1.hour, &time1.minute, &time1.second);
    scanf("%d %d %d", &time2.hour, &time2.minute, &time2.second);

    if (time2.second > time1.second)
    {
        time1.second += 60;
        time1.minute--;
    }
    diff.second = time1.second - time2.second;

    if (time2.minute > time1.minute)
    {
        time1.minute += 60;
        time1.hour--;
    }
    diff.minute = time1.minute - time2.minute;

    diff.hour = time1.hour - time2.hour;

    printf("%02d:%02d:%02d\n", diff.hour, diff.minute, diff.second);
}