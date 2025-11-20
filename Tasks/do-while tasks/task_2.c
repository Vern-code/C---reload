/*
### Task 2: Password Validation
Write a program that prompts the user to enter a password. The program should continue prompting the user until they enter the correct password (e.g., "password123"). 
Once the correct password is entered, display a message saying "Access Granted".
*/

#include <stdio.h>

int main(void)
{
    int password = 123456;
    do
    {
        printf("Enter password: ");
        scanf("%d", &password);
    } while (password != 123456);

    printf("Welcome!!!");
    
}