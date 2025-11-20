#include <stdio.h>

void printPrimaryDiagonalElements(int rows, int cols, int matrix[rows][cols]);
void printSecondaryDiagonalElements(int rows, int cols, int matrix[rows][cols]);
int sumDiagonals(int rows, int cols, int matrix[rows][cols]);

int main(void)
{
    int rows, cols;

    while (1)
    {
        printf("Enter number of rows: ");
        scanf("%d", &rows);
    
        printf("Enter number of columns: ");
        scanf("%d", &cols);
    
        if (rows == cols) 
        {
            break;
        }
        else
        {
            printf("Rows and columns must be equal. Try again.\n"); 
        }
    }
    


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

    printPrimaryDiagonalElements(rows, cols, mat);

    printSecondaryDiagonalElements(rows, cols, mat);

    int diagonalSum = sumDiagonals(rows, cols, mat);
    printf("Sum of both diagonals: %d\n", diagonalSum);
}

void printPrimaryDiagonalElements(int rows, int cols, int matrix[rows][cols])
{
    printf("*******\n");

    for (int i = 0; i < rows; i++)
    {
        printf("%d ", matrix[i][i]);
    }
    printf("\n");
}

void printSecondaryDiagonalElements(int rows, int cols, int matrix[rows][cols])
{
    printf("*******\n");

    for (int i = 0; i < rows; i++)
    {
       printf("%d ", matrix[i][rows - 1 - i]);
    }
    printf("\n");
    
}

int sumDiagonals(int rows, int cols, int matrix[rows][cols])
{
    int sum = 0;

    for (int i = 0; i < rows; i++)
    {
        sum += matrix[i][i];
    }


    for (int i = 0; i < rows; i++)
    {
        sum += matrix[i][rows - 1 - i];
    }

    return sum;
}
