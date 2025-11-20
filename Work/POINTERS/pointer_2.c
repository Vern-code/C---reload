#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    int arr[3] = {1, 2, 3};
    int *p = arr;
    
    printf("%d\n", *p);
    printf("%d\n", p);

    p++;

    printf("%d\n", *p);
    printf("%d\n", p);
}