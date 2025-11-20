#include <stdio.h>

float averageOfElements(int rows, int cols, int matrix[rows][cols]);
int largestElement(int rows, int cols, int matrix[rows][cols]);
int smallestElement(int rows, int cols, int matrix[rows][cols]);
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

    float average_element = averageOfElements(rows, cols, mat);
    printf("The average of all elements: %.2f\n", average_element);

    int largest_element = largestElement(rows, cols, mat);
    printf("Largest element in matrix: %d\n", largest_element);

    int smallest_element = smallestElement(rows, cols, mat);
    printf("Smallest element in matrix: %d\n", smallest_element);
}

float averageOfElements(int rows, int cols, int matrix[rows][cols])
{
    printf("******\n");

    int sum_elements = 0;
    int num_elements = rows * cols;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            sum_elements += matrix[i][j];
        }
    }

    return (float)sum_elements / num_elements;
}

int largestElement(int rows, int cols, int matrix[rows][cols])
{
    printf("******\n");

    int largest_element = matrix[0][0];

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (matrix[i][j] > largest_element)
            {
                largest_element = matrix[i][j];
            }
        }
    }

    return largest_element;
}

int smallestElement(int rows, int cols, int matrix[rows][cols])
{
    printf("******\n");
    
    int smallest_element = matrix[0][0];

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (matrix[i][j] < smallest_element)
            {
                smallest_element = matrix[i][j];
            }
        }
    }

    return smallest_element;
}