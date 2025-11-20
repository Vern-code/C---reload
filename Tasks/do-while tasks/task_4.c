/*
### Task 4: Multiplication Table
Write a program that prompts the user to enter a positive integer. The program should then display the multiplication table for that number up to 10 using a `do-while` loop.
*/

#include <stdio.h>

int main(void)
{
    int number = 0;
    int mult = 0;

    printf("****** Multiplication Table ***********\n");

    do
    {
        printf("Please enter a positive integer: ");
        scanf("%d", &number);

        if (number >= 0)
        {
            for (int i = 1; i <= 10; i++)
            {
                mult = number * i;
                printf("%d * %d = %d\n", number, i, mult);
            }
        }
        else 
        {
            printf("Invalid number. Please enter a positive number.\n");
        }
        
        
    } while (number < 0);

    return 0;
}