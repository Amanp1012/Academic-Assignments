// 1. Write a C program to accept data of n students(srno, sname, sdiv) from user and write it into the file. 


#include <stdio.h>
struct Student
{
    int srno;
    char sname[50];
    char sdiv[10];
};
int main()
{
    FILE *fp;
    struct Student s;
    int n, i;

    // Open file in write mode
    fp = fopen("student.txt", "w");
    if(fp == NULL)
    {
        printf("File cannot be created.\n");
        return 1;
    }
    printf("Enter number of students: ");
    scanf("%d", &n);

    // Accept and write student data
    for(i = 1; i <= n; i++)
    {
        printf("\nEnter Details of Student %d\n", i);
        printf("Enter Serial Number: ");
        scanf("%d", &s.srno);
        printf("Enter Student Name: ");
        scanf("%s", s.sname);
        printf("Enter Division: ");
        scanf("%s", s.sdiv);

        // Write data into file
        fprintf(fp, "%d\t%s\t%s\n",
            s.srno,
            s.sname,
            s.sdiv);
    }
    printf("\nStudent data written successfully into file.\n");
    fclose(fp);  // Close file
    return 0;
}