/*
### Task 7: Remove Duplicates from an Array
Write a program that removes duplicate elements from an array.
*/

#include <stdio.h>

int main(void)
{
    int myArray[] = {1, 1, 1, 2, 2, 3, 1, 4, 2, 5, 4, 4, 2, 3, 5, 3, 3, 2, 1};

    int arraySize = 19;

    int arrayType = 0;

    for (int i = 0; i < arraySize; i++)
    {
        

        if (myArray[i] == myArray[i + 1])
        {
            arrayType = myArray[i];
        }else if (myArray[i] != myArray[i + 1])
        {
            arrayType = myArray[i + 1];
        }
        
        
        
        
        printf("Array %d: %d\n", i + 1, myArray[i]);
        printf("Array Type: %d\n", arrayType);
    }
    
}