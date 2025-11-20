/*
### Task 3: Menu-Driven Program
Write a program that presents a menu to the user with the following options:
1. Print "Hello, World!"
2. Print the current sum of numbers entered so far (start with 0)
3. Reset the sum to 0
4. Exit
Use a `do-while` loop to repeatedly display the menu until the user chooses to exit. The user should be able to perform the chosen action and then see the menu again.
*/

#include <stdio.h>

int main(void)
{
    int number = 0;
    int input_number = 0;
    int sum = 0;

    printf("\n");

    printf("Welcome to the Menu Driven Program!\n");
    printf("Please select a choice from the Menu below\n\n");

    printf("Menu:\n");
    printf("1. Print \"Hello, World!\"\n");
    printf("2. Print the current sum of numbers input so far\n");
    printf("3. Reset sum of numbers to 0\n");
    printf("4. Exit\n");

    printf("\n");


    do
    {
        printf("Enter your choice: ");
        scanf("%d", &number);
        if (number > 4)
        {
            printf("Not a valid choice. Please pick choice from menu list\n");
        }

        if (number == 1)
        {
            input_number++;
            printf("Hello, World!\n");
        }
        
        if (number == 2)
        {
            input_number++;
            sum = sum + input_number;
            printf("Current sum of numbers input is: %d\n", sum);
        }
        
        if (number == 3)
        {
            sum = 0;
            printf("Sum reset successful!! Current sum of numbers input is: %d\n", sum);
        }

    } while (number != 4);
    
    printf("Exiting the program. Goodbye!\n");
}