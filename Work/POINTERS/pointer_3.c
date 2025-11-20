#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    
    for (int i = 0; i < 10; i++)
    {
        int *p = &arr[i];
        printf("%d\n", *p);
    }
}