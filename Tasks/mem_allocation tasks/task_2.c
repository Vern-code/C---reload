// *******Task 2: Array of Students
// Ask the user how many students they want to store.
// Dynamically allocate memory for that many students. Input their details and display them all.
// Free the memory at the end.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct 
{
    char first_name[50];
    char last_name[50];
    int age;
    float gpa;
}Student;

int main(void)
{
    int stud_num;
    int valid;
    do
    {
        printf("How many students?: ");
        valid = scanf("%d", &stud_num); 

        // clear input buffer if invalid
        while (getchar() != '\n');

        if (valid != 1 || stud_num <=0)
        {
            printf("Invalid input! Please enter a positive integer.\n");
            valid = 0;
        }
        
    } while (!valid);
    
    Student *students;
    students = malloc(stud_num * sizeof(Student));

    for (int i = 0; i < stud_num; i++)
    {
        printf("Enter details for student %d\n", i+1);

        printf("Enter first name: ");
        scanf("%s", &students[i].first_name);

        printf("Enter last name: ");
        scanf("%s", &students[i].last_name);

        printf("Enter age: ");
        scanf("%d", &students[i].age);

        printf("Enter gpa: ");
        scanf("%f", &students[i].gpa);
    }

    for (int i = 0; i < stud_num; i++)
    {
        printf("\nStudent %d\n", i+1);
        printf("Name: %s %s\n", students[i].first_name, students[i].last_name);
        printf("Age: %d\n", students[i].age);
        printf("GPA: %.2f\n", students[i].gpa);
    }
    
    free (students);
}
