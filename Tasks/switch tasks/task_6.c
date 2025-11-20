/*
### Task 6: Season Finder
Write a program that prompts the user to enter a number (1-12) representing a month of the year. 
Use a `switch` statement to print the corresponding season (e.g., 12, 1, 2 for "Winter"; 3, 4, 5 for "Spring"; 6, 7, 8 for "Summer"; 9, 10, 11 for "Autumn"). 
If an invalid number is entered, print "Invalid month".
*/

#include <stdio.h>

int main(void)
{
    printf("****** SEASON FINDER ******\n");

    int number = 0;

    printf("Enter a number: ");
    scanf("%d", &number);

    switch (number)
    {
    case 12:
    case 1:
    case 2:
        printf("%d represents WINTER", number);
        break;
    
    case 3:
    case 4:
    case 5:
        printf("%d represents SPRING", number);
        break;

    case 6:
    case 7:
    case 8:
        printf("%d represents SUMMER", number);
        break;

    case 9:
    case 10:
    case 11:
        printf("%d repesents AUTUMN");
        break;    

    default:
        printf("Invalid input. Please try again.\n");
        break;
    }
}