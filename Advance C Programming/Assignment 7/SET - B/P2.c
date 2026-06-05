// 2. Define a structure for Department that includes the department name and department ID. Define another structure for Employee 
//    that includes the employee's name, age, and a nested Department. Write a menu driven C program to perform the following operations. 
//      i. Employee details between the age 30 to 40 
//      ii. Specific department employee list 


#include <stdio.h>
#include <string.h>
struct Department
{
    int deptId;
    char deptName[30];
};
struct Employee
{
    char name[50];
    int age;
    struct Department dept;
};

// Function to input employee details
void inputEmployees(struct Employee e[], int n)
{
    int i;
    for(i = 0; i < n; i++)
    {
        printf("\nEnter Details of Employee %d\n", i + 1);
        printf("Enter Employee Name: ");
        scanf("%s", e[i].name);
        printf("Enter Age: ");
        scanf("%d", &e[i].age);
        printf("Enter Department ID: ");
        scanf("%d", &e[i].dept.deptId);
        printf("Enter Department Name: ");
        scanf("%s", e[i].dept.deptName);
    }
}

// Function to display employees between age 30 and 40
void displayAgeGroup(struct Employee e[], int n)
{
    int i;
    printf("\nEmployees between Age 30 and 40\n");
    for(i = 0; i < n; i++)
    {
        if(e[i].age >= 30 && e[i].age <= 40)
        {
            printf("\nName           : %s\n", e[i].name);
            printf("Age            : %d\n", e[i].age);
            printf("Department ID  : %d\n", e[i].dept.deptId);
            printf("Department Name: %s\n", e[i].dept.deptName);
        }
    }
}

// Function to display employees of specific department
void displayDepartmentEmployees(struct Employee e[], int n)
{
    int i;
    char deptName[30];
    printf("Enter Department Name: ");
    scanf("%s", deptName);
    printf("\nEmployees in Department %s\n", deptName);
    for(i = 0; i < n; i++)
    {
        if(strcmp(e[i].dept.deptName, deptName) == 0)
        {
            printf("\nName : %s\n", e[i].name);
            printf("Age  : %d\n", e[i].age);
        }
    }
}

int main()
{
    struct Employee e[100];
    int n, choice;
    printf("Enter Number of Employees: ");
    scanf("%d", &n);
    inputEmployees(e, n);// Input employee details
    do
    {
        printf("\n\n===== MENU =====\n");
        printf("1. Employees between Age 30 to 40\n");
        printf("2. Specific Department Employee List\n");
        printf("3. Exit\n");
        printf("Enter Your Choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                displayAgeGroup(e, n);
                break;

            case 2:
                displayDepartmentEmployees(e, n);
                break;

            case 3:
                printf("Program Terminated.\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }
    } while(choice != 3);
    return 0;
}