/*
### Task 2: Day of the Week
Write a program that prompts the user to enter a number (1-7) representing a day of the week. 
Use a `switch` statement to print the name of the day (e.g., 1 for Monday, 2 for Tuesday, etc.). 
If the user enters a number outside this range, print "Invalid day".
*/

#include <stdio.h>

int main(void)
{
    printf("**** DAY OF THE WEEK ****\n");
    int number = 0;

    printf("Enter number (between 1 - 7): ");
    scanf("%d", &number);

    switch (number)
    {
    case 1:
        printf("%d corresponds to Monday\n", number);
        break;

    case 2:
        printf("%d corresponds to Tuesday\n", number);
        break;

    case 3:
        printf("%d corresponds to Wednesday\n", number);
        break;
    
    case 4:
        printf("%d corresponds to Thursday\n", number);
        break;
    
    case 5:
        printf("%d corresponds to Friday\n", number);
        break;

    case 6:
        printf("%d corresponds to Saturday\n", number);
        break;    

    case 7:
        printf("%d corresponds to Sunday\n", number);
        break;

        
    default:
        printf("Not a valid number. Please try again");
        break;
    }

}