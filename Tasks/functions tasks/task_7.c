/*
7. **Task 7: String Length**  
   Write a function that returns the length of a given string (without using `strlen`).
*/

#include <stdio.h>
#include <string.h>

int getLength(char str[]);

int main(void)
{
    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    int stringLength = getLength(str);

    printf("length of string is: %d\n", stringLength);
}

int getLength(char str[])
{
    int length = 0;
    while (str[length] != '\0')
    {
        length++;
    }

    return length;
    
}