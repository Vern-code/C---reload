/*
3. **Task 3: Factorial Calculation**  
   Implement a function that calculates the factorial of a non-negative integer.
*/

#include <stdio.h>
#include <string.h>

int getFactorial(int a);

int main(void)
{   
    int a;
    int factorial;
    
    do
    {
        printf("Enter a positive integer: ");
        scanf("%d", &a);

        if (a >= 0)
        {
            factorial = getFactorial(a);
            printf("Factorial of %d is: %d", a, factorial);
        }else
        {
            printf("Invalid input. Please try again.\n");
        }
        

    } while (a < 0);
    
    
}

int getFactorial(int a)
{
    int result = 1;

    for (int i = 1; i <= a; i++)
    {
        result = result * i;
    }
    
    return result;
}