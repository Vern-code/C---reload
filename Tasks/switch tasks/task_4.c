/*
### Task 4: Traffic Light
Write a program that prompts the user to enter a character representing a traffic light color 
(`R` for red, `Y` for yellow, `G` for green). Use a `switch` statement to print a message corresponding to the color 
(e.g., `R` for "Stop", `Y` for "Get Ready", `G` for "Go"). 
If an invalid color is entered, print "Invalid color".
*/

#include <stdio.h>

int main(void)
{
    printf("***** TRAFFIC LIGHT *******\n");

    char color = ' ';

    printf("Please enter color character: ");
    scanf(" %c", &color);

    switch (color)
    {
    case 'R':
        printf("%c represents color Red. STOP!!!.\n", color);
        break;

    case 'Y':
        printf("%c represents color Yellow. Get Ready!!!.\n", color);
        break;
    
    case 'G':
        printf("%c represents color Green. Go!!!.\n", color);
        break;

    default:
        printf("Invalid color. Please try again.");
        break;
    } 
}