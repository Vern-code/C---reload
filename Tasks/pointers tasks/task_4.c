// 4. **Task 4: Reverse a String Using Pointers**  
//    Implement a function that reverses a given string in place using pointers.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char str[] = "hello";
    
    printf("original string: %s\n", str);

    printf("reversed string: ");

    for (int i = 0; i < strlen(str); i++)
    {
        char *p = &str[strlen(str) - 1 - i];

        printf("%c", *p);
    }
    return 0;  
}