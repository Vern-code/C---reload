/*
1. **Task 1: String Length**
   - Use `strlen()` to find the length of a string entered by the user.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100]; 
    printf("Enter a string: \n");
    scanf("%s", str);

    int length = strlen(str);

    printf("the length of %s is: %d\n", str, length);
}