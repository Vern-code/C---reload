// 2. **Task 2: Modify Variable Value Using Pointer**  
//    Create a program that modifies the value of a variable using a pointer.  

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    int a = 10;
    int *p = &a;

    printf("%d\n", *p);

    *p = 30;

    printf("%d\n", *p);
}

