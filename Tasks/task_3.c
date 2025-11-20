// ### Task 3: Character and ASCII
// Write a program that prompts the user to enter a character, then prints the character and its ASCII value.

#include <stdio.h>

int main(void)
{
    char letter; 

    printf("******This program will give the ASCII value of letters*******\n");
    printf("enter the letter you would like to check: ");
    scanf("%c", &letter);

    printf("the ASCII value of %c is: %d\n", letter, letter);
}