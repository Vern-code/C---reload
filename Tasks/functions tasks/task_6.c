/*
6. **Task 6: Fibonacci Sequence**  
   Implement a function that returns the nth Fibonacci number (prints them out).
*/



#include <stdio.h>
#include <string.h>

int getFibonacciNumber(int a);

int main(void)
{
   int a;

   printf("***** PROGRAM TO PRINT FIBONACCI SERIES *******\n");

   printf("Please enter a positive integer: ");
   scanf("%d", &a);

   int result = getFibonacciNumber(a);

   if (result != -1)
   {
      printf("The %dth Fibonacci number is %d\n", a, result);
   }

   return 0;
   
}

int getFibonacciNumber(int a)
{
   if (a < 1)
   {
      printf("Invalid number. Please enter a positive integer\n");
      return -1; /* error */
   }

   if (a == 1)
   {
      return 0;
   }
   
   if (a == 2)
   {
      return 1;
   }

   int initial_number = 0;
   int next_number = 1;
   int fibonacci_sum = 0;


   int fixed_initial_number = 0;
   int fixed_next_number = 1;

   printf("1. %d\n", fixed_initial_number);
   
   printf("2. %d\n", fixed_next_number);

   for (int i = 3; i <= a; i++)
   {
      fibonacci_sum = initial_number + next_number;

      initial_number = next_number;

      next_number = fibonacci_sum;

      printf("%d. %d\n", i, fibonacci_sum);
   } 
   return fibonacci_sum;
}