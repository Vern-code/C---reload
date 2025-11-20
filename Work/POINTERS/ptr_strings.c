#include <stdio.h>

int main(void) {
    char *name = "Usman";

    printf("%s\n", name);      
    printf("%c\n", *name);     
    printf("%c\n", *(name + 1)); 

    return 0;
}
