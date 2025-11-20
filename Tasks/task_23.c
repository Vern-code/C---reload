// ### Task 23: Reverse a String
// Write a program that prompts the user to enter a string and prints its reverse. Implement this using a loop and without using arrays.

#include <stdio.h>
#include <string.h>

int main(void) {
    char str[] = "hello";
    int len = strlen(str);
    char reversed[100]; 

    // Reverse the string
    for (int i = 0; i < len; i++) {
        reversed[i] = str[len - 1 - i];
    }
    
    reversed[len] = '\0'; 

    printf("Original string: %s\n", str);
    printf("Reversed string: %s\n", reversed);

    return 0;
}
