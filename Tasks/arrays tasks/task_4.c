/*
### Task 4: Count Even and Odd Elements
Write a program that counts the number of even and odd elements in an array of integers.
*/

#include <stdio.h>

int main(void)
{
    int myArray[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int evens = 0;
    int odds = 0;

    for (int i = 0; i < 10; i++)
    {
        if (myArray[i] % 2 == 0)
        {
            evens++;
        }else
        {
            odds++;
        }
    }

    printf("Total number of odd is: %d\n Total number of even is: %d", odds, evens);
 
}




