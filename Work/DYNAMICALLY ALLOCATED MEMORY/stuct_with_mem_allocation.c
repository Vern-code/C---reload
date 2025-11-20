#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char first_name[50];
    char last_name[50];
    int age;
}Student;

void print_student (Student s);
void age_student (Student *s);

int main(void)
{
    Student *s1;
    s1 = calloc(1, sizeof(Student) );

    s1->age = 25;

    printf("age: %d\n", s1->age);
    
    age_student(s1); 

    printf("age: %d\n", s1->age);

    free(s1);

    return 0;
}

void age_student (Student *s)
{
    s->age += 1;

}

void print_student (Student s)
{
    printf("%s %s\n", s.first_name, s.last_name);
    printf("Age: %d\n", s.age);
}
