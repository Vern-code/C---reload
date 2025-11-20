// ### **Task 3: Column-wise Sum**
// Write a program that prints the sum of each column in a 2D array. This time, your outer loop should represent columns and your inner loop should move across rows.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int data[2][3] = { {1,2,3} , {4,5,6} };

    for (int j = 0; j < 3; j++)
    {
        int col_sum = 0;

        for (int i = 0; i < 2; i++)
        {
            col_sum += data[i][j];
        }

        printf("Sum of col_sum %d = %d\n", j + 1, col_sum);
    }

    return 0;
}