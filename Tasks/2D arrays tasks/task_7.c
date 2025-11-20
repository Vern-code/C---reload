// ### **Task 7: Input into a 2D Array (Using a Function)**
// Write a program that has a function which asks the user to enter all elements of a 2D array, fills the array, and returns the values through the array parameter.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ROWS 2
#define COLS 3

void create_array(int data[ROWS][COLS]);

int main(void)
{
    printf("********** MATRIX ARRAY ************\n");

    int data[ROWS][COLS];

    create_array(data);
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
    
    printf("\n");
    
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            printf("data[%d][%d]: %d\n", i, j, data[i][j]);
        }
    }
    
}