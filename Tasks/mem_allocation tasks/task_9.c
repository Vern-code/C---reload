// *******Task 9: Library Management (Mini Project)
// Build a small library system using struct Book.
// Support operations to:
// Add books (expand memory with realloc).
// Search by author.
// Sort books by year of publication.
// Free all memory before exiting.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Book
{
    char *title;
    char *author;
    int year;

} Book;

typedef struct Library
{
    Book *books;
    int num_books;
} Library;

void addBooks(Book *books, int count);

void findAuthorName (Book *books, int count, char *searchAuthor);

void sortBooks(Book *books, int count);

int main(void)
{
    Library library;
    int valid;

    printf("******* LIBRARY MANAGEMENT SYSTEM *******\n");

    do
    {
        printf("Enter number of Books: ");
        valid = scanf("%d", &library.num_books);

        while (getchar() != '\n');

        if (valid != 1 || library.num_books <= 0)
        {
            printf("Invalid input! Please enter a positive integer.\n");
            valid = 0;
        }

    } while (!valid);

    Book *books;

    books = malloc(library.num_books * sizeof(Book));

    addBooks(books, library.num_books);

    printf("%d book(s) added successfully!\n", library.num_books);


        // add new books

        char choice;
        int extra_books;
        int input_status;
        int old_count;

        printf("Do you want to add more books? (y/n): ");
        scanf("%c", &choice);
        while (getchar() != '\n'); 

        if (choice == 'y' || choice == 'Y')
        {
            do
            {
                printf("Enter number of additional books: ");

                input_status = scanf("%d", &extra_books);

                while (getchar() != '\n');  

                if (input_status !=1 || extra_books <=0)
                {
                    printf("Please enter a positive integer.\n");
                    extra_books = 0;
                }
                
            } while (extra_books == 0);

            // Reallocate memory
            Book *temp;
            temp = realloc(books, (library.num_books + extra_books) * sizeof(Book));
            if (temp == NULL)
            {
                printf("Memory reallocation failed.\n");
                free(books);
                return 1;
            }
            books = temp;

            // Update and add new books
            old_count = library.num_books;
            library.num_books += extra_books;

            addBooks(&books[old_count], extra_books);

            printf("%d new book(s) added successfully!\n", extra_books);

            printf("-------------------------------------- \n");
        }
        

    // Search Book by Author

    char searchAuthor[100];

    printf("Search for books by Author\n");

    printf("Enter Author name to search: ");
    fgets(searchAuthor, sizeof(searchAuthor), stdin);
    searchAuthor[strcspn(searchAuthor, "\n")] = '\0';
    
    findAuthorName(books, library.num_books, searchAuthor);

    // sort books function
    sortBooks(books, library.num_books);


    // Free memory
    for (int i = 0; i < library.num_books; i++)
    {
        free(books[i].title);
        free(books[i].author);
    }
    free(books);

    return 0;
}



void addBooks(Book *books, int count)
{
    for (int i = 0; i < count; i++)
    {
        char temp_title[100];
        char temp_author[100];

        printf("Enter details for books %d\n", i + 1);

        // Book title
        printf("Title: ");
        fgets(temp_title, sizeof(temp_title), stdin);
        temp_title[strcspn(temp_title, "\n")] = '\0';  

        int title_length = strlen(temp_title);
        books[i].title = malloc((title_length + 1) * sizeof(char));  

        strcpy(books[i].title, temp_title);

        // Book author
        printf("Author: ");
        fgets(temp_author, sizeof(temp_author), stdin);
        temp_author[strcspn(temp_author, "\n")] = '\0';

        int authour_length = strlen(temp_author);
        books[i].author = malloc((authour_length + 1) * sizeof(char));

        strcpy(books[i].author, temp_author);

        // Book year
        printf("Year: ");
        scanf("%d", &books[i].year);
        while (getchar() != '\n');

        printf("\n");
    }

}

void findAuthorName (Book *books, int count, char *searchAuthor)
{
    int found = 0;
    int number = 0;

    printf("Books by %s:\n", searchAuthor);

    for (int i = 0; i < count; i++)
    {
        if (strcmp(books[i].author, searchAuthor) == 0)
        {
            printf("%d. %s (%d) \n", number + 1, books[i].title, books[i].year);
            found = 1; 
            number += 1;
        }
    }

    if (!found)
    {
        printf("No books found by that author.\n");
    }

    printf("\n");
}

void sortBooks(Book *books, int count)
{
    // bubble sort
    for (int i = 0; i < count - 1; i++)
    {
        for (int j = 0; j < count - i - 1; j++)
        {
            if (books[j].year > books[j + 1].year)
            {
                // Swap entire Book structs
                Book temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }

    // Print sorted books
    printf("------------------------------------------\n");
    printf("Sorting books by year of publication...\n\n");
    printf("\nBooks sorted successfully!\n\n");
    printf("***** LIBRARY RECORDS (Sorted by Year) *****\n");
    printf("--------------------------------------\n");
    for (int i = 0; i < count; i++)
    {
        printf("%d. %s (%d) - %s\n", i + 1, books[i].title, books[i].year, books[i].author);
    }
    printf("--------------------------------------\n\n");
}

