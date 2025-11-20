// ### **Task 6: Print a Matrix Neatly**
// Write a program that stores a 2D array and prints it in a matrix/table format using nested loops, with each row printed on a new line.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int data[2][3] = { {1,2,3} , {4,5,6} };

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("| %d |", data[i][j]);
        }

        printf("\n");
    }

    return 0;
}