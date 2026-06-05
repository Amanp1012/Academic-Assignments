


// 2. Write a C program to assign grades to students based on their total marks. 
//    Define a structure to store student details like name, roll number, and marks in three subjects. 
//    Write function to: 
//      a. Calculate the total marks and grade of each student. 
//      b. Display the student details along with the assigned grade (A, B, C, etc).

#include <stdio.h>
struct Student   // Structure declaration
{
    int rollNo;
    char name[50];
    float m1, m2, m3;
    float total;
    char grade;
};

// Function to calculate total marks and grade
void calculateGrade(struct Student *s)
{
    s->total = s->m1 + s->m2 + s->m3; // Calculate total marks
    float percentage = s->total / 3; // Calculate percentage

    // Assign grade
    if(percentage >= 80)
        s->grade = 'A';
    else if(percentage >= 60)
        s->grade = 'B';
    else if(percentage >= 40)
        s->grade = 'C';
    else
        s->grade = 'F';
}

// Function to display details
void displayStudent(struct Student s)
{
    printf("\nStudent Details\n");
    printf("Roll Number : %d\n", s.rollNo);
    printf("Name        : %s\n", s.name);
    printf("Marks 1     : %.2f\n", s.m1);
    printf("Marks 2     : %.2f\n", s.m2);
    printf("Marks 3     : %.2f\n", s.m3);
    printf("Total Marks : %.2f\n", s.total);
    printf("Grade       : %c\n", s.grade);
}
int main()
{
    struct Student s; 
    printf("Enter Roll Number: ");
    scanf("%d", &s.rollNo);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter Marks in Subject 1: ");
    scanf("%f", &s.m1);

    printf("Enter Marks in Subject 2: ");
    scanf("%f", &s.m2);

    printf("Enter Marks in Subject 3: ");
    scanf("%f", &s.m3);

    calculateGrade(&s); // Function call to calculate grade
    displayStudent(s); // Function call to display details
    return 0;
}