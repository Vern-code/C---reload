/*
**Task 6: Find Substring**
   - Use `strstr()` to find and print the substring within a string.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char sentence[100];

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    sentence[strcspn(sentence, "\n")] = '\0';

    char word[50];

    printf("Enter word to search for in \"%s\": ", sentence);
    fgets(word, sizeof(word), stdin);

    word[strcspn(word, "\n")] = '\0';

    char *result;
    result = strstr(sentence, word);

    if (result != NULL)
    {
        int position = result - sentence;
        
        printf("\"%s\" found in \"%s\" at position %d\n", word, sentence, position);
        
    }
    else if (result == NULL)
    {
        printf("word not found in \"%s\"\n", sentence);
    }
    
    return 0;
}