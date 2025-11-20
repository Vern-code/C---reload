/*
### Task 6: Merge Two Arrays
Write a program that merges two arrays into a third array.
*/

#include <stdio.h>

int main(void)
{
    int firstArray[] = {1, 2, 3, 4, 5};
    int secondArray[] = {6, 7, 8, 9, 10};

    int size1 = 5;
    int size2 = 5;

    int mergedArray[10];

    for (int i = 0; i < size1; i++)
    {
        mergedArray[i] = firstArray[i];  

    }

    for (int i = 0; i < size2; i++)
    {
        mergedArray[size1 + i] = secondArray[i];
    }

    printf("merged array: ");
    
    for (int i = 0; i < size1 + size2; i++)
    {
        printf("%d\n", mergedArray[i]);
    }
    
    return 0;
}