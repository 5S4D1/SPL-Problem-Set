//Problem 20
#include <stdio.h>
#include <stdlib.h>

int N, B;
void Get_Number_And_Base()
{
    scanf("%d", &N);
    scanf("%d", &B);
    if (B < 2 || B > 16)
    {
        printf("Base not within proper range!\n");
        exit(0);
    }
}

void Convert_Number()
{
    int converted_num[100], i = 0, rem;
    while (N != 0)
    {
        rem = N % B;
        converted_num[i] = rem;
        i++;
        N = N / B;
    }
    for (int j = i - 1; j >= 0; j--)
    {
        if (converted_num[j] > 9)
        {
            printf("%c", converted_num[j] + 55);
        }
        else
        {
            printf("%d", converted_num[j]);
        }
    }
    printf("\n");
}

void Show_Converted_Number()
{
    Convert_Number();
}

int main()
{
    Get_Number_And_Base();
    Show_Converted_Number();
    
    return 0;
}