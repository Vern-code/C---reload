// *******Task 5: Dynamic String Allocation
// Modify your Student struct so that name is a char* instead of a fixed array.
// For each student, allocate memory for the name based on its length. This ensures you only use as much memory as needed for each input.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Student
{
    int id;
    char *name;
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
    Student student;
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



        // student name malloc

        
        char temp_name[100];

        printf("Enter Student's name: ");
        fgets(temp_name, sizeof(temp_name), stdin);
        temp_name[strcspn(temp_name, "\n")] = '\0';

        int name_length = strlen(temp_name);

        course.students[i].name = malloc((name_length + 1) * sizeof(char));

        strcpy(course.students[i].name, temp_name);

        printf("Enter Student's age: ");
        scanf("%d", &course.students[i].age);

        while (getchar() != '\n');  

        printf("Enter Student's gender: ");
        fgets(course.students[i].gender, sizeof(course.students[i].gender), stdin);
        course.students[i].gender[strcspn(course.students[i].gender, "\n")] = '\0';
        
        printf("Enter Student's nationality: ");
        fgets(course.students[i].nationality, sizeof(course.students[i].nationality), stdin);
        course.students[i].nationality[strcspn(course.students[i].nationality, "\n")] = '\0';

        free(course.students[i].name);
    } 

    printf("\n***** COURSE INFORMATION ******\n");
    printf("Course name: %s\n", course.course_name);
    printf("Number of Students: %d\n\n", course.num_students);

    printf("***** STUDENT DETIALS FOR %s *******\n", course.course_name);
    
    for (int i = 0; i < course.num_students; i++)
    {
        printf("--- STUDENT %d ----\n", i+1);
        printf("ID: %d\n", course.students[i].id);
        printf("Name: %s\n", course.students[i].name);
        printf("Age: %d\n", course.students[i].age);
        printf("Gender: %s\n", course.students[i].gender);
        printf("Nationality: %s\n", course.students[i].nationality);

        printf("\n");

    }

    
    free(course.students);
}
