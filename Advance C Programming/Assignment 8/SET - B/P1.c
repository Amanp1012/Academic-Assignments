// 1. Write a C program to insert 3 students' data into the file (Use fprint function) 


#include <stdio.h>
struct Student
{
    int rollNo;
    char name[50];
    float marks;
};
int main()
{
    FILE *fp;
    struct Student s[3];
    int i;
    // Open file in write mode
    fp = fopen("student.txt", "w");
    if(fp == NULL)
    {
        printf("File cannot be created.\n");
        return 1;
    }
    
    for(i = 0; i < 3; i++)
    {
        printf("\nEnter Details of Student %d\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &s[i].rollNo);
        printf("Enter Name: ");
        scanf("%s", s[i].name);
        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);

        // Write data to file using fprintf()
        fprintf(fp,
                "Roll No : %d\nName : %s\nMarks : %.2f\n\n",
                s[i].rollNo,
                s[i].name,
                s[i].marks);
    }
    printf("\nStudent data inserted successfully into file.\n");
    fclose(fp);  // Close file
    return 0;
}