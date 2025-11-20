// ### **Task 9: Transpose of a Matrix**
// Write a program that stores a square 2D array (same number of rows and columns), creates another 2D array to store the transpose, and prints both the original and the transposed matrices.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ROWS 3
#define COLS 3

void create_array(int data[ROWS][COLS]);

void print_matrixArray(int data[ROWS][COLS]);

void transpose_array(int data[ROWS][COLS]);

int main(void)
{
    int data[ROWS][COLS];

    create_array(data);

    print_matrixArray(data);

    transpose_array(data);

}

void create_array(int data[ROWS][COLS])
{
    printf("FILL IN ARRAY DETAILS\n");

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            printf("[%d][%d]: ", i, j);
            scanf("%d", &data[i][j]);
        }
    }
}

void print_matrixArray(int data[ROWS][COLS])
{
    printf("\n---- MATRIX ARRAY ----\n");

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            printf("| %d |", data[i][j]);
        }
        
        printf("\n");
    }
}

void transpose_array(int data[ROWS][COLS])
{
    printf("\n------ TRANSPOSE OF MATRIX ------\n");

    int transpose_data[ROWS][COLS];

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            transpose_data[j][i] = data[i][j];
        }
    }

    // Print the transpose
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            printf("| %d |", transpose_data[i][j]);
        }
        printf("\n");
    }
}
