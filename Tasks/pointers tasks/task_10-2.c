// 10. **Task 10: Compare Two Strings Using Pointers**  
    // Write a function that compares two strings to determine if they are equal, using pointers (similar to `strcmp`).  

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int compare_strings(char str1[], char str2[]);

int main(void)
{
    printf("---- Compare strings ----\n");

    char str1[100];
    printf("Enter a first string: ");
    fgets(str1, sizeof(str1), stdin);

    str1[strcspn(str1, "\n")] = '\0';

    char str2[100];
    printf("Enter a string to compare: ");
    fgets(str2, sizeof(str2), stdin);

    str2[strcspn(str2, "\n")] = '\0';

    if (compare_strings(str1, str2))
    {
        printf("Strings are equal.\n");
    }
    else
    {
        printf("Strings are not equal.\n");
    }
    
    return 0;
}

int compare_strings(char str1[], char str2[])
{
    int bool = 1;

    for (char *p1 = str1, *p2 = str2; *p1 != '\0' || *p2 != '\0'; p1++, p2++)
    {
        if (*p1 != *p2)
        {
            bool = 0;
            break;
        }
    }
        
    return bool;
}

