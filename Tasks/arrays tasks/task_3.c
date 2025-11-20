/*
### Task 3: Reverse an Array
Write a program that reverses the elements of an array.
*/

#include <stdio.h>

int main(void)
{
    int myArray[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    for (int i = 9; i >= 0; i--)
    {
        printf("%d\n",  myArray[i]);
    }
    return 0;
}