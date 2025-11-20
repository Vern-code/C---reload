#include <stdio.h>
#include <stdlib.h>

struct Point{
    int x;
    int y;
};

int main(void)
{
    struct Point n1;
    n1.x = 5;
    n1.y = 6;

    printf("(%d, %d)\n", n1.x, n1.y);

    struct Point n2;
    n2.x = 3;
    n2.y = 9;

    printf("(%d, %d)\n", n2.x, n2.y);
    
    struct Point n3= {1, 2};
    printf("(%d, %d)\n", n3.x, n3.y);
    
    struct Point n4 = 
    {
        .y = 7, 
        .x = 3
    };
    printf("(%d, %d)\n", n4.x, n4.y);   
}