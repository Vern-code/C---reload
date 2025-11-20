/*
### Task 3: Grade Evaluation
Write a program that prompts the user to enter a character representing a grade (`A`, `B`, `C`, `D`, `F`). 
Use a `switch` statement to print a message corresponding to the grade (e.g., `A` for "Excellent", `B` for "Good", `C` for "Average", `D` for "Below Average", `F` for "Fail"). 
If an invalid grade is entered, print "Invalid grade".
*/

#include <stdio.h>

int main(void)
{
    printf("**** GRADE EVALUATION ******\n");

    char grade = ' ';

    printf("Enter grade (in CAPS): ");
    scanf( "%c", &grade);

    switch (grade)
    {
    case 'A':
        printf("Grade %c. Exellent", grade);
        break;

    case 'B':
        printf("Grade %c. Good", grade);
        break;

    case 'C':
        printf("Grade %c. Average", grade);
        break;

    case 'D':
        printf("Grade %c. Below Average", grade);
        break;
    
    case 'F':
        printf("Grade %c. Fail", grade);
        break;

    default:
        printf("Invalid grade. Please try again");
        break;
    }
}