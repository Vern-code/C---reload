/*
### Task 5: Average of Positive Numbers
Write a program that repeatedly prompts the user to enter positive numbers. The program should calculate the average of the entered positive numbers. 
When the user enters a negative number, the program should display the calculated average and terminate.
*/

#include <stdio.h>

int main(void)
{
    int number = 0;
    int total = 0;
    int total_numbers = 0;
    int average = 0;
    

    printf("******** Average generator ******\n");

    do
    {
        printf("Please enter a positive integer (> 0): ");
        scanf("%d", &number);

        if (number > 0)
        {
            total_numbers++;
            total = total + number;
            average = total / total_numbers;
        }
        else
        {
            printf("Average of numbers entered is: %d\n", average);

            printf("***** Program exit ****\n");
        }
        
    } while (number > 0);

    
}