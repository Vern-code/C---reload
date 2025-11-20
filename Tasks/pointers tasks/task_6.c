// 6. **Task 6: Pointer Arithmetic**  
//    Use pointer arithmetic to find the sum of elements in an array without using array indexing.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    int arr[5] = {1, 2, 3, 4, 5};

    int sum = 0;
    int *p = arr;  // Pointer to the start of the array 
    
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", *(p + i));

        sum += *(p + i);
    }

    printf("sum: %d\n", sum);

    return 0;
}