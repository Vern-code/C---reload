#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ARRAYS 5
#define ROWS 2
#define COLS 2

void create_array(int array_num, int data[MAX_ARRAYS][ROWS][COLS]);
void print_matrixArray(int array_num, int data[MAX_ARRAYS][ROWS][COLS]);
void add_two_arrays(int data[MAX_ARRAYS][ROWS][COLS]);

int main(void) {
    int array_num;

    // Only allow 2 matrices for this version
    do {
        printf("Enter number of arrays (max 2): ");
        scanf("%d", &array_num);
    } while (array_num != 2);

    int data[MAX_ARRAYS][ROWS][COLS];

    create_array(array_num, data);
    print_matrixArray(array_num, data);
    add_two_arrays(data);

    return 0;
}

// Function to input matrix elements
void create_array(int array_num, int data[MAX_ARRAYS][ROWS][COLS]) {
    for (int a = 0; a < array_num; a++) {
        printf("\nEnter details for matrix %d:\n", a + 1);
        for (int i = 0; i < ROWS; i++)
            for (int j = 0; j < COLS; j++) {
                printf("[%d][%d]: ", i, j);
                scanf("%d", &data[a][i][j]);
            }
    }
}

// Function to print matrices
void print_matrixArray(int array_num, int data[MAX_ARRAYS][ROWS][COLS]) {
    for (int a = 0; a < array_num; a++) {
        printf("\n*** MATRIX %d ***\n", a + 1);
        for (int i = 0; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++)
                printf("| %d |", data[a][i][j]);
            printf("\n");
        }
    }
}

// Function to add the first two matrices
void add_two_arrays(int data[MAX_ARRAYS][ROWS][COLS]) {
    int result[ROWS][COLS] = {0};

    // Add first two matrices element by element
    for (int i = 0; i < ROWS; i++)
        for (int j = 0; j < COLS; j++)
            result[i][j] = data[0][i][j] + data[1][i][j];

    // Print the resulting sum matrix
    printf("\n--- SUM OF MATRIX 1 AND MATRIX 2 ---\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++)
            printf("| %d |", result[i][j]);
        printf("\n");
    }
}
