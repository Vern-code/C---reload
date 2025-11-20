/*
### Task 2: Reverse a String
Write a program that reverses a string entered by the user.

.gnirtStsriFyMsIishT
*/

#include <stdio.h>
#include <string.h>
int main(void)
{
    char str[100];

    int stringLength = 0;

    printf("Please enter a string\n");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; str[i] != '\0'; i++)
    {
        stringLength++;
    }

    for (int i = stringLength; i >= 0; i--)
    {
        printf("%c", str[i]);
    }
    
    
}