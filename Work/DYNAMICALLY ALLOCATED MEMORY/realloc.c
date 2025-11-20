#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *numbers;
    int size = 2;
    numbers = malloc(sizeof(int) * size);
    if (!numbers)
        return 1;
    
    int input = 0, i = 0;

    do
    {
        if (i == size) 
        {
            size += 2;
            int *tmp = realloc(numbers, sizeof(int) * size);
            if (!tmp)
            {
                free(numbers);
                printf("memory allocation failed\n");
                return 1;
            }
            
 
            printf("realloc for %d ints\n", size);
        }
        
        printf("Enter -1 to quit: ");
        scanf("%d", &input);

        if (input != -1)
        {
            numbers[i] = input;
            i++;
        }

    } while (input != -1);
    
    int num_elements = i;
    int total = 0;
    for (int j = 0; j < num_elements; j++)
    {
        total += numbers[j];
    }
    
    if (num_elements > 0) 
    {
    printf("average: %d\n", total/num_elements);
    } 
    else {
    printf("No numbers entered.\n");
    }

    free(numbers);
}