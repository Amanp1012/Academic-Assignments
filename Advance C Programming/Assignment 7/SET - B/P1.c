// 1. Define a structure Subject that includes the subject name and grade. Then, define a nested structure Student
//    that contains the student's name, age, and an array of Subject structures (for multiple subjects). Write a C program to 
//    input and display student information along with their grades. 


#include <stdio.h>
struct Subject
{
    char subjectName[30];
    char grade;
};
struct Student
{
    char name[50];
    int age;
    struct Subject sub[5];
};

// Function to input student details
void inputStudent(struct Student *s, int n)
{
    int i;
    printf("Enter Student Name: ");
    scanf("%s", s->name);
    printf("Enter Age: ");
    scanf("%d", &s->age);

    // Input subject details
    for(i = 0; i < n; i++)
    {
        printf("\nEnter Subject %d Name: ", i + 1);
        scanf("%s", s->sub[i].subjectName);

        printf("Enter Grade: ");
        scanf(" %c", &s->sub[i].grade);
    }
}

// Function to display student details
void displayStudent(struct Student s, int n)
{
    int i;
    printf("\n===== Student Information =====\n");
    printf("Student Name : %s\n", s.name);
    printf("Age          : %d\n", s.age);
    printf("\nSubject Details\n");
    for(i = 0; i < n; i++)
    {
        printf("Subject Name : %s\n", s.sub[i].subjectName);
        printf("Grade        : %c\n", s.sub[i].grade);
    }
}
int main()
{
    struct Student s;
    int n, i;
    printf("Enter Number of Subjects: ");
    scanf("%d", &n);
    inputStudent(&s, n);  // Input student information
    displayStudent(s, n);  // Display student information
    return 0;
}