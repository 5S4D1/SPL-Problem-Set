// Problem 18
#include <stdio.h>

void InputMatrix(int matrix[][5], int m, int n)
{
    printf("Enter the matrix elements:\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
}

void ShowMatrix(int matrix[][5], int m, int n)
{
    printf("Matrix:\n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

void ScalarMultiply(int matrix[][5], int m, int n, int scalar)
{
    printf("Matrix multiplied by %d:\n", scalar);
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            matrix[i][j] *= scalar;
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int matrix[3][5];
    int m = 3, n = 5;
    InputMatrix(matrix, m, n);
    ShowMatrix(matrix, m, n);

    int scalar;
    printf("Enter a scalar: ");
    scanf("%d", &scalar);
    ScalarMultiply(matrix, m, n, scalar);

    return 0;
}