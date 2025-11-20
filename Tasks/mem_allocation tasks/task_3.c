// *******Task 3: Highest Salary Employee
// Define a struct Employee with id (int), name (string), and salary (float).
// Dynamically allocate an array of employees.
// Write a function that takes the array and returns the employee with the highest salary.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Employee 
{
    int id;
    char name[100];
    float salary;
}Employee;

Employee* highest_salary (Employee *arr, int n);

int main(void)
{
    int employee_num;
    int valid;

    do
    {
        printf("How many employees?: ");
        valid = scanf("%d", &employee_num); 

        while (getchar() != '\n');

        if (valid != 1 || employee_num <=0)
        {
            printf("Invalid input! Please enter a positive integer.\n");
            valid = 0;
        }
        
    } while (!valid);


    Employee *employees;
    employees = malloc( employee_num * sizeof(Employee) );

    for (int i = 0; i < employee_num; i++)
    {
        printf("Enter detials for employee %d\n", i+1);

        printf("Enter id: ");
        scanf("%d", &employees[i].id);

        while (getchar() != '\n'); // clear buffer before fgets

        printf("Enter name: ");
        fgets(employees[i].name, sizeof(employees[i].name), stdin);
        employees[i].name[strcspn(employees[i].name, "\n")] = '\0';

        printf("Enter salary: ");
        scanf("%f", &employees[i].salary);
    }

    Employee *highest = highest_salary(employees, employee_num);
    printf("\nHighest Salary: %s with %.2f\n", highest->name, highest->salary);

    printf("\nFull detials below\n");
    printf("Name: %s\n", highest->name);
    printf("ID: %d\n", highest->id);
    printf("Salary: %.2f\n", highest->salary);

    free(employees);
}

Employee* highest_salary (Employee *arr, int n)
{
    int max_index = 0;  
    for (int i = 0; i < n; i++)
    {
        if (arr[i].salary > arr[max_index].salary)
        {
            max_index = i;
        }
        
    }
    
    return &arr[max_index];
}
