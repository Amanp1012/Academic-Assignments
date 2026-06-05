// 2. Write a C program that defines a structure for employees that includes 
//    employee ID, name, and salary. The program should use an array of structures 
//    and have functions to: 
//      a. add employee details 
//      b. calculate and display the average salary of all employees.


#include <stdio.h>
struct Employee
{
    int empId;
    char name[50];
    float salary;
};

// Function to add employee details
void addEmployees(struct Employee e[], int n)
{
    int i;
    for(i = 0; i < n; i++)
    {
        printf("\nEnter Details of Employee %d\n", i + 1);
        printf("Enter Employee ID: ");
        scanf("%d", &e[i].empId);

        printf("Enter Employee Name: ");
        scanf("%s", e[i].name);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }
}

// Function to calculate and display average salary
void averageSalary(struct Employee e[], int n)
{
    int i;
    float sum = 0, avg;

    // Calculate total salary
    for(i = 0; i < n; i++)
    {
        sum = sum + e[i].salary;
    }
    // Calculate average salary
    avg = sum / n;
    printf("\nAverage Salary = %.2f\n", avg);
}

// Function to display employee details
void displayEmployees(struct Employee e[], int n)
{
    int i;
    printf("\nEmployee Details\n");
    for(i = 0; i < n; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("Employee ID   : %d\n", e[i].empId);
        printf("Name          : %s\n", e[i].name);
        printf("Salary        : %.2f\n", e[i].salary);
    }
}

int main()
{
    struct Employee e[100];
    int n;
    printf("Enter Number of Employees: ");
    scanf("%d", &n);

    addEmployees(e, n); // Add employee details
    displayEmployees(e, n); // Display employee details
    averageSalary(e, n);  // Calculate and display average salary
    return 0;
}