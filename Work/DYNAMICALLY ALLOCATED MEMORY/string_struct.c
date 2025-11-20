#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char first_name[50];
    char last_name[50];
    int age;
}Student;

void print_student (Student s);

int main(void)
{
    Student s1;
    s1.age = 29;
    strcpy(s1.first_name, "Barry");
    strcpy(s1.last_name, "Allen");

    print_student(s1);
    
    return 0;
}

void print_student (Student s)
{
    printf("%s %s\n", s.first_name, s.last_name);
    printf("Age: %d\n", s.age);
    s.age = 16;
}
