#include <stdio.h>

int main(void)
{
    int a[3] = {10, 20, 30};
    int *p;
    p = a;
    

    printf("%d\n", *p);

    printf("%d\n", *(p + 1));

    printf("%d\n", *(p + 2));

    p++;

    printf("%d\n", *p);

    for (int i = 0; i < 2; i++) {
        printf("Element %d = %d\n", i + 2, *p);
        p++;  // Move to the next element
    }

    printf("&a: %p\n", &a);

    printf("p: %p\n", p);

    p = &a[0];

    printf("\nnew p: %d\n", *p);
}  