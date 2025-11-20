#include <stdio.h>

void printMatrix(int rows, int cols, int matrix[rows][cols]);
void transMatrix(int rows, int cols, int matrix[cols][rows]);
void reverseMatrix(int rows, int cols, int matrix[rows][cols]);

int main(void)
{
    int rows, cols;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    int mat[rows][cols];

    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < rows; i++) 
    {
        for (int j = 0; j < cols; j++) 
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }

    printMatrix(rows, cols, mat);
    transMatrix(rows, cols, mat);
    reverseMatrix(rows, cols, mat);
}

void printMatrix(int rows, int cols, int matrix[cols][rows])
{
    printf("******\n");
    printf("Original matrix:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

void transMatrix(int rows, int cols, int matrix[rows][cols])
{
    printf("******\n");
    printf("Transpose Matrix:\n");

    int trans_matrix[rows][cols];

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            trans_matrix[j][i] = matrix[i][j];
        }
    }

    for (int i = 0; i < cols; i++)
    {
        for (int j = 0; j < rows; j++)
        {
            printf("%d ", trans_matrix[i][j]);
        }
        printf("\n");
    }
    
}

void reverseMatrix(int rows, int cols, int matrix[rows][cols])
{
    printf("******\n");
    printf("Reverse Matrix:\n");

    int reverse_matrix[rows][cols];
    int count = 0;

    for (int i = rows - 1; i >= 0; i--)
    {
        for (int j = cols - 1; j >= 0; j--)
        {
            int r = count / cols;
            int c = count % cols;

            reverse_matrix[r][c] = matrix[i][j];

            count++; 
        }
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d ", reverse_matrix[i][j]);
        }
        printf("\n");
    } 
    
}