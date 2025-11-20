/*
#### Task 7: Print a Square Pattern
Write a program that prompts the user to enter the side length of a square and then prints a square pattern of asterisks (`*`) using nested `for` loops.
*/

#include <stdio.h>

int main(void)
{
    printf("***** SQUARE PATTERN ******\n");

    int length = 0;
    char asterisks = '*'; 

    printf("Enter the side length of the square (positive integers only): ");
    scanf("%d", &length);

    for (int i = 1; i <= length; i++)
    {
        for (int j = 1; j <= length; j++)
        {
            printf("%c", asterisks);
        }
        printf("\n");
    }
    
    return 0;
    
}