#include <stdio.h>

// Function Declaration
void printMatrix(int rows, int cols, int matrix[rows][cols]);

int main() {
    // Matrix size
    int rows = 2, cols = 3;

    // Matrix definition (hardcoded)
    int matrix[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    // Function call to print the matrix
    printMatrix(rows, cols, matrix);

    return 0;
}

// Function Definition
void printMatrix(int rows, int cols, int matrix[rows][cols]) {
    // Loop to go through matrix rows and columns
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);  // Print each element
        }
        printf("\n");  // Newline after each row
    }
}
