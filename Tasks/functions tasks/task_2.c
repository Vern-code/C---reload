/*
2. **Task 2: Maximum of Two Numbers**  
   Create a function that takes two integers and returns the greater of the two.
*/
#include <stdio.h>
#include <string.h>

int greaterNumber(int a, int b);

int main(void)
{
    int a;
    printf("Enter first integer: ");
    scanf("%d", &a);

    int b;
    printf("Enter second integer: ");
    scanf("%d", &b);

    int number = greaterNumber(a, b);

    printf("The greater of %d and %d is: %d", a, b, number);

}

int greaterNumber(int a, int b)
{
    if (a > b)
    {
        return a;
    } else 
    {
        return b;
    }
    
}

