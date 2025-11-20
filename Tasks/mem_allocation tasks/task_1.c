// *******Task 1: Single Student Record
// Define a struct Student with fields: name (string), age (int), and gpa (float).
// Dynamically allocate memory for one student, assign values from user input, and print the details.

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

void student_info (Student *s);

int main(void)
{
    Student *s1;
    s1 = calloc(1, sizeof(Student) );

    if (s1 == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Please enter first name: ");
    fgets(s1->first_name, sizeof(s1->first_name), stdin);
    s1->first_name[strcspn(s1->first_name, "\n")] = '\0';

    printf("Enter last name: ");
    fgets(s1->last_name, sizeof(s1->last_name), stdin);
    s1->last_name[strcspn(s1->last_name, "\n")] = '\0';

    printf("Enter age: ");
    scanf("%d", &s1->age);

    printf("Enter gpa: ");
    scanf("%f", &s1->gpa);

    student_info(s1);

    free(s1);

    return 0;
}

void student_info (Student *s)
{
    printf("\n--- Student Info ---\n");
    printf("Name: %s %s\n", s->first_name, s->last_name);
    printf("Age: %d\n", s->age);
    printf("GPA: %.2f\n", s->gpa);
}