// 1. Write a C program to copy one structure to another structure (using pointer).

#include <stdio.h>
#include <string.h>

// Structure declaration
struct Student
{
    int rollNo;
    char name[50];
    float marks;
};
int main()
{
    struct Student s1, s2; // Structure variables
    struct Student *ptr1, *ptr2; // Structure pointers
    ptr1 = &s1;
    ptr2 = &s2;
    printf("Enter Roll Number: ");
    scanf("%d", &ptr1->rollNo);

    printf("Enter Name: ");
    scanf("%s", ptr1->name);

    printf("Enter Marks: ");
    scanf("%f", &ptr1->marks);
    *ptr2 = *ptr1;

    printf("\nCopied Structure Data:\n");
    printf("Roll Number = %d\n", ptr2->rollNo);
    printf("Name = %s\n", ptr2->name);
    printf("Marks = %.2f\n", ptr2->marks);
    return 0;
}