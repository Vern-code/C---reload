#include <stdio.h>

int sumElements(int rows, int cols, int matrix[rows][cols]);

int main(void)
{
    int rows, cols;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    int mat[rows][cols];

    printf("Enter elements of matrix:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("Matrix[%d][%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }    
    }

    int sum_elements = sumElements(rows, cols, mat);
    printf("sum of element: %d\n", sum_elements);
    
}

int sumElements(int rows, int cols, int matrix[rows][cols])
{
    printf("******\n");

    int sum_elements = 0;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            sum_elements = sum_elements + matrix[i][j];
        }
    }

    return sum_elements;
}