// 12. **Task 12: Reverse an Array Using Pointers**  
    // Implement a program that reverses an array in place using pointers.  

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int reverse_array(int *arr, int *reversed, int size);

int main(void)
{
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int reversed[size]; 

    reverse_array(arr, reversed, size);  

    printf("Reversed array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", *(reversed + i)); 
    }
    printf("\n");

    return 0;
}

int reverse_array(int *arr, int *reversed, int size)
{
    for (int i = 0; i < size; i++)
    {
        *(reversed + i) = *(arr + size - 1 - i);
    }
    
}