// 5. **Task 5: Modify Array Elements with Pointers**  
//    Write a program that modifies each element of an array by doubling its value using pointers.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    int arr[5] = {1, 2, 3, 4, 5};

    printf("original array: ");

    for (int i = 0; i < 5; i++)
    {
        int *p = &arr[i];
        printf("%d ", *p);
    } 

    for (int i = 0; i < 5; i++)
    {
        int *p = &arr[i];
        *p = *p * 2;
    }
    

    printf("\ndoubled value: ");

    for (int i = 0; i < 5; i++)
    {
        int *p = &arr[i];
        printf("%d ", *p);
    }
    
    return 0;
}