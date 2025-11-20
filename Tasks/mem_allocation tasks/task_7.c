// *******Task 7: Student Database with Functions
// Create a program that manages student records with the following operations:
// Add a new student (reallocate memory if needed).
// Find a student by name.
// Calculate the average GPA of all students.
// Use functions to handle each operation.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Database
{
    int num_students;
} Database;

typedef struct Student
{
    int id;
    char *name;
    int age;
    float gpa;
} Student;

void addStudents (Student *students, int count);

void findStudentName (Student *students, int count, char *searchStudent);

void calculateAverageGpa (Student *students, int count);

int main(void)
{
    Database database;
    int valid;

    do
    {
        printf("Enter number of Students: ");
        valid = scanf("%d", &database.num_students);

        while (getchar() != '\n');

        if (valid != 1 || database.num_students <= 0)
        {
            printf("Invalid input! Please enter a positive integer.\n");
            valid = 0;
        }

    } while (!valid);

    Student *students;

    students = malloc (database.num_students * sizeof(Student));

    addStudents(students, database.num_students);

    // Display all students

    printf("\n***** STUDENT RECORDS *****\n");
    printf("-------------------------------------- \n");
    
    for (int i = 0; i < database.num_students; i++)
    {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("GPA: %.2f\n", students[i].gpa);

        printf("\n");
    }
    
    printf("-------------------------------------- \n");
    printf("\n");


    // add new student
    char choice;
    int extra_students;
    int input_status;
    int old_count;

    printf("Do you want to add more student? (y/n): ");
    scanf("%c", &choice);
    while (getchar() != '\n');

    if (choice == 'y' || choice == 'Y')
    {
        do
        {
            printf("How many more students to add? ");

            input_status = scanf("%d", &extra_students);

            while (getchar() != '\n');  

            if (input_status !=1 || extra_students <=0)
            {
                printf("Please enter a positive integer.\n");
                extra_students = 0;
            }
            
        } while (extra_students == 0);

        // Reallocate memory
        Student *temp;
        temp = realloc(students, (database.num_students + extra_students) * sizeof(Student));
        if (temp == NULL)
        {
            printf("Memory reallocation failed.\n");
            free(students);
            return 1;
        }
        students = temp;

        // Update and add new students
        old_count = database.num_students;
        database.num_students += extra_students;

        addStudents(&students[old_count], extra_students);

        printf("%d new student(s) added successfully!\n", extra_students);

        printf("-------------------------------------- \n");


        // PRINT UPDATED RECORD

        printf("\n***** UPDATED STUDENT RECORDS *****\n");
        printf("-------------------------------------- \n");
        
        for (int i = 0; i < database.num_students; i++)
        {
            printf("ID: %d\n", students[i].id);
            printf("Name: %s\n", students[i].name);
            printf("Age: %d\n", students[i].age);
            printf("GPA: %.2f\n", students[i].gpa);

            printf("\n");
        }
        
        printf("-------------------------------------- \n");
        printf("\n");

    }

    // Search Student

    char searchStudent[100];

    printf("Enter student name to search: ");
    fgets(searchStudent, sizeof(searchStudent), stdin);
    searchStudent[strcspn(searchStudent, "\n")] = '\0';
    

    findStudentName(students, database.num_students, searchStudent);

    calculateAverageGpa(students, database.num_students);


    // Free memory
    for (int i = 0; i < database.num_students; i++)
    {
        free(students[i].name);
    }
    free(students);

    return 0;
}


void addStudents (Student *students, int count)
{
    for (int i = 0; i < count; i++)
    {
        char temp_name[100];

        printf("Enter details for student %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &students[i].id);
        while (getchar() != '\n');

        printf("Name: ");
        fgets(temp_name, sizeof(temp_name), stdin);
        temp_name[strcspn(temp_name, "\n")] = '\0';

        int name_length = strlen(temp_name);
        students[i].name = malloc((name_length + 1) * sizeof(char));

        strcpy(students[i].name, temp_name);

        printf("Age: ");
        scanf("%d", &students[i].age);
        while (getchar() != '\n');
        
        printf("GPA: ");
        scanf("%f", &students[i]. gpa);
        while (getchar() != '\n');

        printf("\n");
    }
    
}

void findStudentName (Student *students, int count, char *searchStudent)
{
    for (int i = 0; i < count; i++)
    {
        if (strcmp(students[i].name, searchStudent) == 0)
        {
            printf("\nStudent found!\n");
            printf("id: %d\nName: %s\nAge: %d\nGPA: %.2f\n",
                   students[i].id, students[i].name, students[i].age, students[i].gpa);
            return;  // Stop searching after finding it
        }
    }
    printf("Student not found.\n");
}

void calculateAverageGpa (Student *students, int count)
{
    float total_gpa = 0;
    float average_gpa;

    for (int i = 0; i < count; i++)
    {
        total_gpa += students[i].gpa;
    }

    average_gpa = total_gpa / count;

    printf("\nAverage GPA of all students: %.2f\n", average_gpa);
}

