// ### **Task 5: Even and Odd Counter**
// Write a program that goes through all elements of a 2D array and counts how many numbers are even and how many are odd. Print the results.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int data[2][3] = { {1,2,3} , {4,5,6} };

    int odd_count = 0;
    int even_count = 0;

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (data[i][j] % 2 == 0)
            {
                even_count++;
            }
            else odd_count++ ;
        }
    }
    
    printf("Even numbers: %d\nOdd numbers: %d\n", even_count, odd_count);
}