/*
### Task 19: Sum of First N Natural Numbers
Write a program that prompts the user to enter a positive integer `n` and calculates the sum of the first `n` natural numbers.
*/

#include <stdio.h>

int main(void)
{
    int number = 0;
    int initial_number = 1;
    int next_number = 2;
    int sum_numbers = 0;
    
    printf("**** PROGRAM TO GET SUM OF N NATURAL NUMBERS\n");

    printf("Please enter a positive integer: ");
    scanf("%d", &number);


    if (number < 0)
    {
        printf("Invalid number. Please enter a positive integer\n");
        return 1;
    }

    for (int i = 1; i < number; i++)
    {
        // printf("* initial number is: %d\n", initial_number);
        // printf("* next number is: %d\n", next_number);

        sum_numbers = initial_number + next_number;
        // printf("1st sum is: %d\n", sum_numbers);

        next_number = next_number + 1;
        // printf("** next number is: %d\n", next_number);
        initial_number = sum_numbers;
        // printf("** initial number is: %d\n", initial_number);
        
        
    }
    
    printf("sum is: %d", sum_numbers);

}






/*


#include <stdio.h>

int main(void)
{
    int number = 0;
    int sum_numbers = 0;

    printf("**** PROGRAM TO GET SUM OF N NATURAL NUMBERS ****\n");

    printf("Please enter a positive integer: ");
    scanf("%d", &number);

    if (number < 0)
    {
        printf("Invalid number. Please enter a positive integer\n");
        return 1;
    }

    // Loop from 1 to the input number (inclusive)
    for (int i = 1; i <= number; i++)
    {
        sum_numbers += i; // Add each number to the cumulative sum
    }

    printf("The sum of the first %d natural numbers is: %d\n", number, sum_numbers);

    return 0;
}



*/