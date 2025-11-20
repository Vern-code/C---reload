// 3. **Task 3: Access Array Elements Using Pointers**  
//    Write a program to access and print elements of an array using pointers.  

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    int arr[5] = {1, 2, 3, 4, 5};

    for (int i = 0; i < 5; i++)
    {
        int *p = &arr[i];
        printf("%d\n", *p);
    }
    
    return 0;
}