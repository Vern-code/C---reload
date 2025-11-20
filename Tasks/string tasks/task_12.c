/*
**Task 12: Palindrome Check**
    - Write a program to check if a string entered by the user is a palindrome.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[] = "racecar";

    char reversedString[1000];

    int stringLength = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        stringLength++;
    }

    int j = 0;

    for (int i = stringLength - 1; i >= 0; i--)
    {
        reversedString[j] = str[i];
        j++;
    }
    
    reversedString[j] = '\0';

    if (strcmp(str, reversedString) == 0)
    {
        printf("String is a Palindrome.\n");
    }else
    {
        printf("String is not a Palindrome.\n");
    }
    
    
    printf("%s\n", reversedString);

    return 0;

}