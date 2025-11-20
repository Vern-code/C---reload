// ### **Task 8: Print a 2D Array (Using a Function)**
// Write a program that has a function that receives a 2D array and prints it neatly in matrix form using nested loops.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ROWS 2
#define COLS 3

void create_array(int data[ROWS][COLS]);

void print_matrixArray(int data[ROWS][COLS]);

int main(void)
{
    int data[ROWS][COLS];

    create_array(data);

    print_matrixArray(data);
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