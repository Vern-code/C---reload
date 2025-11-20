/*
**Task 5: String Character Search**
   - Use `strchr()` to find the first occurrence of a character in a string entered by the user.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    char character;
    printf("Enter character: ");
    scanf("%c", &character);
    
    char *result;
    result = strchr(str, character);

    if (result != NULL)
    {
        int position = result - str;
        printf("Character: %c found at %d\n", *result, position);
    }
    else printf("Charater %c not found\n", character);
    
    return 0;
}