// *******Task 8: Nested Allocation Practice
// Create a struct Department with a dept_name and a pointer to dynamically allocated courses.
// Each Course has a name and a dynamic array of students.
// Allow the user to create a department, add courses, and add students to courses. Display all details.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Student
{
    int id;
    char *student_name;
} Student;

typedef struct Course
{
    char *course_name;
    Student *students;
    int num_students;
} Course;

typedef struct Department
{
    char *department_name;
    Course *courses;
    int num_courses;
} Department;

typedef struct Faculty
{
    Department *departments;
    int num_departments;
} Faculty;

void addDepartments (Department department, int count);
void addCourses (Course *courses, int count);
void addStudents (Student *students, int count);

int main(void)
{
    Student student;
    Course course;
    Department department;
    Faculty faculty;
    int valid;

    // department name
    char temp_name[100];
    printf("Enter Department Name: ");
    fgets(temp_name, sizeof(temp_name), stdin);
    temp_name[strcspn(temp_name, "\n")] = '\0';

    // department name mem allocation
    department.department_name = malloc((strlen(temp_name) + 1) * sizeof(char));
    strcpy(department.department_name, temp_name);

    do
    {
        printf("Enter number of courses in this department: ");
        valid = scanf("%d", &department.num_courses);

        while (getchar() != '\n');

        if (valid !=1 || department.num_courses <= 0)
        {
            printf("Invalid input! Please enter a positive integer.\n");
            valid = 0;
        } 
    } while (!valid);

    Course *courses;

    courses = malloc(department.num_courses * sizeof(Course));

    addCourses(courses, department.num_courses);

    // display department records

    printf("\n***** DEPARTMENT RECORDS *****\n");
    printf("-------------------------------------- \n");

    printf("Department: %s\n", department.department_name);  
    printf("Number of Courses: %d\n", department.num_courses);
        
    for (int i = 0; i < department.num_courses; i++)
    {
        printf("\nCourse %d: %s\n", i + 1, courses[i].course_name);
        printf("Number of Students: %d\n", courses[i].num_students);    

        printf("Students:\n");

        for (int j = 0; j < courses[i].num_students; j++)
        { 
            printf("- ID: %d, Name: %s\n", 
                courses[i].students[j].id, 
                courses[i].students[j].student_name);
        } 
    }

    printf("-------------------------------------- \n");




    // free memory
    for (int i = 0; i < department.num_courses; i++)
    {
        for (int j = 0; j < courses[i].num_students; j++)
        {
            free(courses[i].students[j].student_name);
        }
        free(courses[i].students);
        free(courses[i].course_name);
    }
    free(courses);
    free(department.department_name);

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
        students[i].student_name = malloc((name_length + 1) * sizeof(char));

        strcpy(students[i].student_name, temp_name);

        printf("\n");
    }
}


void addCourses (Course *courses, int count)
{
    for (int i = 0; i < count; i++)
    {
        char temp_name[100];

        int valid;

        printf("Enter details for Course %d\n", i + 1);

        printf("Course Name: ");
        fgets(temp_name, sizeof(temp_name), stdin);
        temp_name[strcspn(temp_name, "\n")] = '\0';

        int name_length = strlen(temp_name);
        courses[i].course_name = malloc((name_length + 1) * sizeof(char));

        strcpy(courses[i].course_name, temp_name);

        do
        {
            printf("Enter number of students in this Course: ");
            valid = scanf("%d", &courses[i].num_students);

            while (getchar() != '\n');

            if (valid !=1 || courses[i].num_students <= 0)
            {
                printf("Invalid input! Please enter a positive integer.\n");
                valid = 0;
            } 
        } while (!valid);
        
        courses[i].students = malloc(courses[i].num_students * sizeof(Student));

        addStudents(courses[i].students, courses[i].num_students);
    }
    
}


void addDepartments (Department department, int count)
{

}