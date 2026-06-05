// 1. Write a C program to input marks of S students in 3 subjects using an array of 
//    structures. Create functions to: 
//    a. Calculate the total and average marks of each student. 
//    b. Display the results, including total and average for all students.  
//    c. Identify and display the student with the highest total marks.


#include <stdio.h>
struct Student
{
    int rollNo;
    char name[50];
    float m1, m2, m3;
    float total;
    float average;
};

// Function to accept student details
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

        printf("Enter Marks in Subject 1: ");
        scanf("%f", &s[i].m1);

        printf("Enter Marks in Subject 2: ");
        scanf("%f", &s[i].m2);

        printf("Enter Marks in Subject 3: ");
        scanf("%f", &s[i].m3);
    }
}

// Function to calculate total and average
void calculateResult(struct Student s[], int n)
{
    int i;
    for(i = 0; i < n; i++)
    {
        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
        s[i].average = s[i].total / 3;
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
        printf("Total Marks : %.2f\n", s[i].total);
        printf("Average     : %.2f\n", s[i].average);
    }
}

// Function to find topper
void highestMarksStudent(struct Student s[], int n)
{
    int i, index = 0;
    for(i = 1; i < n; i++)
    {
        if(s[i].total > s[index].total)
        {
            index = i;
        }
    }
    printf("\nStudent with Highest Total Marks\n");
    printf("Roll Number : %d\n", s[index].rollNo);
    printf("Name        : %s\n", s[index].name);
    printf("Total Marks : %.2f\n", s[index].total);
    printf("Average     : %.2f\n", s[index].average);
}

int main()
{
    struct Student s[100];
    int n;
    printf("Enter Number of Students: ");
    scanf("%d", &n);

    addStudents(s, n); // Add student records
    calculateResult(s, n); // Calculate total and average
    displayStudents(s, n); // Display all student records
    highestMarksStudent(s, n); // Display student with highest marks
    return 0;
}