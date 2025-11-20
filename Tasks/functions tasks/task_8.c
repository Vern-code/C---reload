/*
8. **Task 8: Swap Two Numbers**  
   Create a function that swaps the values of two integers using pointers.

*/
#include <stdio.h>
#include <string.h>

int swapInt(int *ptr1, int *ptr2);

int main(void)
{
    int a, b;

    printf("Enter the first integer: ");
    scanf("%d", &a);

    printf("Enter the second integer: ");
    scanf("%d", &b);
    
    printf("Initial a = %d, initial b = %d\n", a, b);

    swapInt(&a, &b);

    printf("........ SWAPPING .....\n");
    
    printf("a = %d, b = %d\n", a, b);
}

int swapInt(int *ptr1, int *ptr2)
{
    int temp;

    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;
}