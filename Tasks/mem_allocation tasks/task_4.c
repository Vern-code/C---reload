// // *******Task 4: Course with Students
// Define a struct Course containing course_name (string), num_students (int), and a pointer to a dynamically allocated array of Student structs.
// Ask for the course name and number of students, then allocate memory for the students and input their details. Print all course and student information.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Student
{
    int id;
    char name[100];
    int age;
    char gender[10];
    char nationality[30];
}Student;

typedef struct Course
{
    char course_name[100];
    int num_students;
    Student *students;
}Course;

int main(void)
{
    Course course;
    int valid;

    printf("Enter course name: ");
    fgets(course.course_name, sizeof(course.course_name), stdin);
    course.course_name[strcspn(course.course_name, "\n")] = '\0';

    do
    {
        printf("Enter number of Students: ");
        valid = scanf("%d", &course.num_students);

        while (getchar() != '\n');

        if (valid != 1 || course.num_students <= 0)
        {
            printf("Invalid input! Please enter a positive integer.\n");
            valid = 0;
        }

    } while (!valid);
    
    course.students = malloc(course.num_students * sizeof(Student));

    for (int i = 0; i < course.num_students; i++)
    {
        printf("\nEnter details for student %d\n", i+1);

        printf("Enter Student's id: ");
        scanf("%d", &course.students[i].id);

        while (getchar() != '\n'); 

        printf("Enter Student's name: ");
        fgets(course.students[i].name, sizeof(course.students[i].name), stdin);
        course.students[i].name[strcspn(course.students[i].name, "\n")] = '\0';

        printf("Enter Student's age: ");
        scanf("%d", &course.students[i].age);

        while (getchar() != '\n');  

        printf("Enter Student's gender: ");
        fgets(course.students[i].gender, sizeof(course.students[i].gender), stdin);
        course.students[i].gender[strcspn(course.students[i].gender, "\n")] = '\0';
        
        printf("Enter Student's nationality: ");
        fgets(course.students[i].nationality, sizeof(course.students[i].nationality), stdin);
        course.students[i].nationality[strcspn(course.students[i].nationality, "\n")] = '\0';
    } 

    printf("\n***** COURSE INFORMATION ******\n");
    printf("Course name: %s\n", course.course_name);
    printf("Number of Students: %d\n\n", course.num_students);

    printf("***** STUDENT DETIALS FOR %s *******\n", course.course_name);
    
    for (int i = 0; i < course.num_students; i++)
    {
        printf("--- STUDENT %d\n----", i+1);
        printf("ID: %d\n", course.students[i].id);
        printf("Name: %s\n", course.students[i].name);
        printf("Age: %d\n", course.students[i].age);
        printf("Gender: %s\n", course.students[i].gender);
        printf("Nationality: %s\n", course.students[i].nationality);

        printf("\n");

    }

    
    free(course.students);
}
