// 10. **Task 10: Count Vowels**  
    // Write a function that counts the number of vowels in a given string.

#include <stdio.h>
#include <string.h>
#include <ctype.h>
int num_vowels(char str[]);

int main(void)
{
    int sum;

    printf("--- Vowels Counter ----\n");


    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';    

    sum = num_vowels(str);

    printf("The number of vowels in %s is: %d\n", str, sum);

    return 0;
}

int num_vowels(char str[])
{
    int num = 0;

    int length = strlen(str);

    for (int i = 0; i < length; i++)
    {
        str[i] = tolower(str[i]);  

        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
        {
            num++;   
        }
    }
    return num;
}