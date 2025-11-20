// ### **Task 4: Maximum and Minimum Element**
// Write a program that finds and prints the largest and smallest values in a 2D array by checking all elements using nested loops.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int data[2][3] = { {1,2,3} , {4,5,6} };

    int smallest = data[0][0];
    int largest  = data[0][0];


    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (data[i][j] > largest)
            {
                largest = data[i][j];
            }
            
            if (data[i][j] < smallest)
            {
                smallest = data[i][j];
            }
            
        }
        
    }

    printf("Smallest element = %d\n", smallest);
    printf("Largest element = %d\n", largest);
    
}