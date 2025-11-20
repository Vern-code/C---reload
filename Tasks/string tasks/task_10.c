/*
**Task 10: Find and Replace (FROM USERS)**
    - Find a substring and replace it with another substring.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char inputString[1000];

    printf("Input the complete sentence: ");
    fgets(inputString, sizeof(inputString), stdin);

    inputString[strcspn(inputString, "\n")] = '\0';

    char subjectString[100];
    
    printf("Input word you wish to replace(Note: case sensitive): ");
    fgets(subjectString, sizeof(subjectString), stdin);

    subjectString[strcspn(subjectString, "\n")] = '\0';

    char replacementString[100];

    printf("Input word you would like to replace with : ");
    fgets(replacementString, sizeof(replacementString), stdin);

    replacementString[strcspn(replacementString, "\n")] = '\0';

    char newString[10000];

    char *result = strstr(inputString, subjectString);

    if (result != NULL)
    {
        int position = result - inputString;

        strncpy(newString, inputString, position);

        newString[position] = '\0';

        strcat(newString, replacementString);

        strcat(newString, inputString + position + strlen(subjectString)); // concated the new string now containing the replacement with the rest of the original input string.

        printf("New string: %s\n", newString);

    }else 
    {
        printf("Substring not found");
    }
    return 0;
}