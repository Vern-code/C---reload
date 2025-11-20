#include <stdio.h>
#include <string.h>
#include <ctype.h>


void greet() {
    printf("Hello!\n");
}

int main() {
    void (*f)() = greet; // Function pointer 'f' points to the 'greet' function
    f();  // Calls greet()
    return 0;
}