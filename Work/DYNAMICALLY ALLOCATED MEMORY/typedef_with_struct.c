#include <stdio.h>
#include <stdlib.h>

typedef struct Point{
    int x;
    int y;
}Point;

int main(void)
{
    Point p1 = {.x = 9, .y= 12};
    printf("(%d, %d)\n", p1.x, p1.y);
}