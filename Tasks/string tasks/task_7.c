/*
**Task 7: Tokenize String**
   - Use `strtok()` to split a string into tokens based on delimiters and print each token.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
   char sentence[1000];

   printf("Enter word to break up: ");
   fgets(sentence, sizeof(sentence), stdin);

   sentence[strcspn(sentence, "\n")] = '\0';

   const char delim[] = " ,.!";

   char *token;
   token = strtok(sentence, delim);

   printf("WORDS: \n");

   int i = 1;

   while (token != NULL)
   {
      printf("word %d: %s\n",i, token);
      token = strtok(NULL, delim);   
      i++;
   }
   
  
   return 0;
}