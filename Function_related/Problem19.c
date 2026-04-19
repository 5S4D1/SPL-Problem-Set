// Problem 19
#include <stdio.h>
#define MAX_ROWS 100
#define MAX_COLS 100
int matrix[MAX_ROWS][MAX_COLS];
int num_rows, num_cols;

void InputMatrix()
{
    scanf("%d %d", &num_rows, &num_cols);

    for (int i = 0; i < num_rows; i++)
    {
        for (int j = 0; j < num_cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
}
void ShowMatrix()
{
    for (int i = 0; i < num_rows; i++)
    {
        for (int j = 0; j < num_cols; j++)
        {
            printf("%5d", matrix[i][j]);
        }
        printf("\n");
    }
}
void ScalarMultiply(int scalar)
{
    for (int i = 0; i < num_rows; i++)
    {
        for (int j = 0; j < num_cols; j++)
        {
            matrix[i][j] *= scalar;
        }
    }
}

int main()
{
    InputMatrix();
    printf("Original:\n");
    ShowMatrix();

    int scalar;
    scanf("%d", &scalar);
    printf("Multiplied by %d:\n", scalar);

    ScalarMultiply(scalar);
    ShowMatrix();

    return 0;
}