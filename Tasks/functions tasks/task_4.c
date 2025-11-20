/*
4. **Task 4: Palindrome Checker**  
   Write a function that checks if a given string is a palindrome (reads the same forwards and backwards).
*/

#include <stdio.h>
#include <string.h>

int isPalindrome(char str[]);

int main(void)
{
    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    if (isPalindrome(str))
    {
        printf("\"%s\" is a palindrome.", str);
    } 
    else
    {
        printf("\"%s\" is not a palindrome.", str);
    }
    
}

int isPalindrome(char str[])
{
    char reversedString[100];

    int j = 0;

    for (int i = strlen(str) - 1; i >= 0 ; i--)
    {
        reversedString[j] = str[i];
        j++;
    }

    reversedString[j] = '\0';
    
    if (strcmp(str, reversedString) == 0)
    {
        return 1;
    }else
    {
        return 0;
    }
    
}