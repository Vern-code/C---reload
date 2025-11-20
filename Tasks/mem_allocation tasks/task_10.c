// *******Task 10: Pointer-to-Struct Functions
// Write functions that accept pointers to your structs (like Student*, Employee*, etc.) and modify their values inside the function.
// Practice updating a student’s GPA or an employee’s salary by passing the struct pointer.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Student
{
    char *name;
    int id;
    float gpa;

} Student;

void updateGPA(Student *students);

int main(void)
{  
    Student *s;

    printf("******* STUDENT GPA UPDATER *******\n");
    

    s = calloc(1, sizeof(Student) );

    if (s == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    char temp_name[100];

    printf("Enter student name: ");
    fgets(temp_name, sizeof(temp_name), stdin);
    temp_name[strcspn(temp_name, "\n")] = '\0';  // remove newline

    int name_length = strlen(temp_name);
    s->name = malloc((name_length + 1) * sizeof(char));
    strcpy(s->name, temp_name);

    printf("Enter studnet ID: ");
    scanf("%d", &s->id);

    printf("Enter GPA: ");
    scanf("%f", &s->gpa);
    
    updateGPA(s);

    free(s);
    free(s->name);
    
}


void updateGPA(Student *students)
{
    printf("Current GPA for %s: %.2f\n", students->name, students->gpa);

    float new_gpa;
    printf("Enter new GPA: ");
    scanf("%f", &new_gpa);

    students->gpa = new_gpa;

    printf("GPA updated successfully!\n");
    printf("New GPA for %s: %.2f\n", students->name, students->gpa);
}
