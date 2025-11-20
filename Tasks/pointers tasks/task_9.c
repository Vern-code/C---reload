// 9. **Task 9: Copy String Using Pointers**  
//    Implement a function that copies a string from one location to another using pointers (similar to `strcpy`).  

#include <stdio.h>
#include <string.h>
#include <ctype.h>

char copy_string(char str1[], char str2[]);

int main(void)
{
    printf("----- Copy String -----\n");

    char str1[100];
    printf("Enter a string: ");
    fgets(str1, sizeof(str1), stdin);

    str1[strcspn(str1, "\n")] = '\0';

    char str2[100] = "";

    copy_string(str1, str2);

    printf("Copied string: %s\n", str2);

    return 0;
}

char copy_string(char str1[], char str2[])
{
    for (int i = 0; i < strlen(str1); i++)
    {
        char *p = &str1[i];

        *(str2 + i) = *p;
    }

    str2[strlen(str1)] = '\0';
}