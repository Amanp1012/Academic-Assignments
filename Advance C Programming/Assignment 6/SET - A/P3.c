// 3. Write a C program to store patient details in a hospital using an array of 
//    structures. Each patient has a unique ID, name, age, and disease. Write a 
//    function to: 
//      a. Add new patient records. 
//      b. Display the details of all patients. 
//      c. Search for a patient by ID. 

#include <stdio.h>
#include <string.h>
struct Patient  // Structure declaration
{
    int id;
    char name[50];
    int age;
    char disease[50];
};

// Function to add patient records
void addPatients(struct Patient p[], int n)
{
    int i;

    for(i = 0; i < n; i++)
    {
        printf("\nEnter Details of Patient %d\n", i + 1);
        printf("Enter Patient ID: ");
        scanf("%d", &p[i].id);

        printf("Enter Name: ");
        scanf("%s", p[i].name);

        printf("Enter Age: ");
        scanf("%d", &p[i].age);

        printf("Enter Disease: ");
        scanf("%s", p[i].disease);
    }
}

// Function to display all patient records
void displayPatients(struct Patient p[], int n)
{
    int i;
    printf("\nPatient Details\n");
    for(i = 0; i < n; i++)
    {
        printf("\nPatient %d\n", i + 1);
        printf("ID      : %d\n", p[i].id);
        printf("Name    : %s\n", p[i].name);
        printf("Age     : %d\n", p[i].age);
        printf("Disease : %s\n", p[i].disease);
    }
}

// Function to search patient by ID
void searchPatient(struct Patient p[], int n, int searchId)
{
    int i, found = 0;
    for(i = 0; i < n; i++)
    {
        if(p[i].id == searchId)
        {
            printf("\nPatient Found\n");
            printf("ID      : %d\n", p[i].id);
            printf("Name    : %s\n", p[i].name);
            printf("Age     : %d\n", p[i].age);
            printf("Disease : %s\n", p[i].disease);
            found = 1;
            break;
        }
    }
    if(found == 0)
    {
        printf("\nPatient with ID %d not found.\n", searchId);
    }
}
int main()
{
    struct Patient p[100];
    int n, searchId;
    printf("Enter Number of Patients: ");
    scanf("%d", &n);
    addPatients(p, n);

    // Display all patients
    displayPatients(p, n);

    printf("\nEnter Patient ID to Search: ");
    scanf("%d", &searchId);
    searchPatient(p, n, searchId);
    return 0;
}