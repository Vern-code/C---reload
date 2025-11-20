/*
### Task 1: Count Characters
Write a program that counts the number of characters in a string entered by the user.
*/

#include <stdio.h>
int main(void)
{
    char str[] = "This is my Array. The very First ONE.";

    int arrayCount = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        arrayCount++;
    }
    
    printf("Array Count: %d\n", arrayCount);
}