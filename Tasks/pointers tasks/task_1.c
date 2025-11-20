// 1. **Task 1: Print Variable Address**  
//    Write a program to print the memory address of a variable using a pointer.  

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    int a = 10;
    int *p = &a;

    printf("%p\n", p);
}