#include <stdio.h>

int main() {
    int matrix[10][10]; // Max size
    int rows, cols;
    

    // Step 1: Ask for size
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    // Step 2: Input matrix values
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Step 3: Print matrix
    printf("Matrix you entered:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    // reverse matrix
    int reverse_matrix[10][10]; 

    printf("Reverse of the matrix:\n");

    int count = 0; 

    for (int i = rows - 1; i >= 0; i--) {
        for (int j = cols - 1; j >= 0; j--) {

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
    

    // transpose matrix
    int trans_matrix[10][10];
    printf("Transpose of the matrix:\n");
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
    
    return 0;
}
