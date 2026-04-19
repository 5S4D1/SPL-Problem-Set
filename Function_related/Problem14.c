// Problem 14
#include <stdio.h>
#include <math.h>

void TakeInput(float arr[], int n);
float CalcMean(float arr[], int n);
float CalcStd(float arr[], int n);
// main function
int main()
{
    int n;
    scanf("%d", &n);

    float arr[n];
    TakeInput(arr, n);

    float mean = CalcMean(arr, n);
    float stdDeviation = CalcStd(arr, n);

    printf("%.2f\n", stdDeviation);
    return 0;
}
// this function take input
void TakeInput(float arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        scanf("%f", &arr[i]);
    }
}
// this function calculate mean
float CalcMean(float arr[], int n)
{
    float sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    return sum / n;
}
// this function calculate Standard Deviation
float CalcStd(float arr[], int n)
{
    float mean = CalcMean(arr, n);
    float sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += pow(arr[i] - mean, 2);
    }
    return sqrt(sum / n);
}