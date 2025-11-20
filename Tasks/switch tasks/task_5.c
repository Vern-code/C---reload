/*
### Task 5: Month Days
Write a program that prompts the user to enter a number (1-12) representing a month of the year. 
Use a `switch` statement to print the number of days in that month. For February, assume it has 28 days. 
If an invalid number is entered, print "Invalid month".
*/

#include <stdio.h>

int main(void)
{
    printf("***** MONTH DAYS ******\n");

    int number = 0;

    printf("Please enter a number (corresponding to a month of the year): ");
    scanf("%d", &number);

    switch (number)
    {
    case 1:
        printf("%d represents January with \"31\" days.\n", number);
        break;

    case 2:
        printf("%d represents February with \"28\" days.\n", number);
        break;
    
    case 3:
        printf("%d represents March with \"31\" days.\n", number);
        break;

    case 4:
        printf("%d represents April with \"30\" days.\n", number);
        break;    

    case 5:
        printf("%d represents May with \"31\" days.\n", number);
        break;

    case 6:
        printf("%d represents June with \"30\" days.\n", number);
        break;   

    case 7:
        printf("%d represents July with \"31\" days.\n", number);
        break;  

    case 8:
        printf("%d represents August with \"31\" days.\n", number);
        break; 

    case 9:
        printf("%d represents September with \"30\" days.\n", number);
        break;          

    case 10:
        printf("%d represents October with \"31\" days.\n", number);
        break;   

    case 11:
        printf("%d represents November with \"30\" days.\n", number);
        break;   

    case 12:
        printf("%d represents December with \"31\" days.\n", number);
        break;      
    default:
        printf("Invalid input. Please try again.\n");
        break;
    }
}