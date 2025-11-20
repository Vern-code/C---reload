// 8. **Task 8: Character Count in a String**  
//    Write a function that counts the number of occurrences of a specific character in a string using pointers.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int character_count(char str[], char c);

int main(void)
{
    printf("----- Character Count -----\n");

    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    char c;
    printf("Enter character to count: ");
    scanf(" %c", &c);

    int counted = character_count(str, c);

    printf("count: %d\n", counted);

    return 0;

}

int character_count(char str[], char c)
{
    int count = 0;
    for (int i = 0; i < strlen(str); i++)
    {
        char *p = &str[i];

        if (c == *p)
        {
            count++;
        }  
    }
    
    return count;
}



// // 
// #include <stdio.h>
// #include <string.h>
// #include <ctype.h>

// int character_count(char str[], char c);

// int main(void)
// {
//     printf("----- Character Count -----\n");

//     char str[100];
//     printf("Enter a string: ");
//     fgets(str, sizeof(str), stdin);

//     str[strcspn(str, "\n")] = '\0';  // Remove newline character

//     char c;
//     printf("Enter character to count: ");
//     scanf(" %c", &c);  // Read the character

//     int counted = character_count(str, c);

//     printf("Count: %d\n", counted);

//     return 0;
// }

// int character_count(char str[], char c)
// {
//     int count = 0;
//     char *p = str;  // Pointer to the first character of the string

//     while (*p != '\0')  // Loop until the null terminator
//     {
//         if (*p == c)  // Compare the character at the pointer
//         {
//             count++;
//         }
//         p++;  // Move the pointer to the next character
//     }

//     return count;
// }
