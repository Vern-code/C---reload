// 7. **Task 7: Find Maximum Element in an Array**  
//    Create a function that finds the largest element in an array using pointers.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int largestElement(int arr[], int size);

int main(void)
{
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    int largest = largestElement(arr, size);
    printf("largest: %d\n", largest);

    return 0;
}

int largestElement(int arr[], int size)
{
    int *p = arr;
    int largest = *p;

    for (int i = 0; i < size; i++)
    {
        if (*(p + i) > largest)
        {
            largest = *(p + i);
        } 
    }
    return largest;
}