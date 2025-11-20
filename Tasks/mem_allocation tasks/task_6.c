// *******Task 6: Book Records with Search
// Define a struct Book with title, author, year, and price.
// Dynamically allocate memory for an array of books.
// Write functions to add new books, search for a book by title, and display all books after a given year.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Library
{
    int num_books;
} Library;


typedef struct Book
{
    char *title;
    char *author;
    int year;
    float price;
} Book;

void addBooks(Book *books, int count);

void searchBook(Book *books, int count, char *searchTitle);

void displayBooksAfterYear(Book *books, int count, int year);


int main(void)
{
    Library library;
    int valid;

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


    
    
    // Display Books

    printf(" ***** ALL BOOK RECORDS ***** \n");
    printf("-------------------------------------- \n");

    for (int i = 0; i < library.num_books; i++)
    {
        printf("Book %d\n", i + 1);
        printf("Title: %s\n", books[i].title);
        printf("Year: %d\n", books[i].year);
        printf("Price: %.2f\n", books[i].price);

        printf("\n");
    }


    // Search book
    char searchTitle[100];

    printf("--------------------------------------\n");
    printf("Enter book title to search: ");
    fgets(searchTitle, sizeof(searchTitle), stdin);
    searchTitle[strcspn(searchTitle, "\n")] = '\0';
    

    searchBook(books, library.num_books, searchTitle);

    // Search book after year

    int year;
    printf("\nEnter a year to display books after: ");
    scanf("%d", &year);
    while (getchar() != '\n'); // clear input buffer

    displayBooksAfterYear(books, library.num_books, year);


    // free memory
    for (int i = 0; i < library.num_books; i++)
    {
        free(books[i].title);  
        free(books[i].author);
    }
    

free(books);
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

        // Book price
        printf("Price: ");
        scanf("%f", &books[i].price);
        while (getchar() != '\n');

        printf("\n");
    }
    
    
}

void searchBook(Book *books, int count, char *searchTitle) 
{
    for (int i = 0; i < count; i++)
    {
        if (strcmp(books[i].title, searchTitle) == 0)
        {
            printf("\nBook found!\n");
            printf("Title: %s\nAuthor: %s\nYear: %d\nPrice: %.2f\n",
                   books[i].title, books[i].author, books[i].year, books[i].price);
            return;  // Stop searching after finding it
        }
    }
    printf("Book not found.\n");
}

void displayBooksAfterYear(Book *books, int count, int year) 
{
    int found = 0;  // flag to check if at least one book matches

    printf("\n***** Books published after %d *****\n", year);
    printf("--------------------------------------\n");

    for (int i = 0; i < count; i++)
    {
        if (books[i].year > year)
        {
            printf("Title: %s\n", books[i].title);
            printf("Author: %s\n", books[i].author);
            printf("Year: %d\n", books[i].year);
            printf("Price: %.2f\n\n", books[i].price);
            found = 1; // mark that we found at least one
        }
    }

    if (!found)
    {
        printf("No books found after %d.\n", year);
    }
}
