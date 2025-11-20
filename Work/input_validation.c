#include <stdio.h>

int main(void)
{
    int number = 0;

    do 
    {
        printf("Enter number (greater than zero please): ");
        scanf("%d", &number); 

        if (number <= 0)
            printf("Number must be greater than zero please\n");
    }while (number <= 0);
    

    return 0;
}