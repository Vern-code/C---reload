/*
### Task 15: Palindrome Check
Write a program that prompts the user to enter a positive integer and checks if it is a palindrome (reads the same forward and backward).
*/

#include <stdio.h>
int main(void)
{
    int number = 0;
    int original_number = 0;
    int reversed_number = 0;

    printf("**** PROGRAM TO CHECK FOR PALINDROME ****\n");

    printf("Plese enter an  integer: ");
    scanf("%d", &number);

    if (number < 0)
    {
        printf("Invalid number. Please enter a positive integer.\n");
        return 1;
    }

    original_number = number;

    while (number > 0)
    {
        reversed_number = (reversed_number * 10) + (number % 10);
        number = number / 10;

        
    }
    

    if (reversed_number == original_number)
        {
            printf("%d is a Palindrome reading %d\n", original_number, reversed_number);
    }else{
            printf("%d is not a Palindrome\n", original_number);
    }


    return 0;
}