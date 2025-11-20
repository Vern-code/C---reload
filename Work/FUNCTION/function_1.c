#include <stdio.h>
#include <string.h>

int sum(int a, int b);

int main(void){
    int a = 5, b = 6;
    int result;
    result = sum(a, b);
    printf("The sum of %d and %d is: %d\n", a, b, result);
}

int sum(int a, int b){
    int sum;
    sum = a + b;
    return sum;
}