
// 1. Write a C program to manage student records using an array of structures. 
//    The program should store student details such as roll number, name, and marks. 
//    Write a function to: 
//      a. Add student records. 
//      b. Display student records


#include <stdio.h>
struct Student // Structure declaration
{
    int rollNo;
    char name[50];
    float marks;
};
// Function to add student records
void addStudents(struct Student s[], int n)
{
    int i;
    for(i = 0; i < n; i++)
    {
        printf("\nEnter Details of Student %d\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &s[i].rollNo);

        printf("Enter Name: ");
        scanf("%s", s[i].name);

        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }
}

// Function to display student records
void displayStudents(struct Student s[], int n)
{
    int i;
    printf("\nStudent Records\n");
    for(i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number : %d\n", s[i].rollNo);
        printf("Name        : %s\n", s[i].name);
        printf("Marks       : %.2f\n", s[i].marks);
    }
}
int main()
{
    struct Student s[100];
    int n;
    printf("Enter Number of Students: ");
    scanf("%d", &n);

    addStudents(s, n); // Add student records
    displayStudents(s, n); // Display student records
    return 0;
}