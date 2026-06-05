// 1. Define a structure for Room that includes room number and type. Create a nested structure Booking that contains customer details 
//    (name, phone number) and a nested Room structure. Write a C program to input booking details for multiple customers and display the information.


#include <stdio.h>
struct Room
{
    int roomNumber;
    char type[20];
};
struct Booking
{
    char customerName[50];
    char phoneNumber[15];
    struct Room room;
};

// Function to input booking details
void inputBookings(struct Booking b[], int n)
{
    int i;
    for(i = 0; i < n; i++)
    {
        printf("\nEnter Details of Customer %d\n", i + 1);
        printf("Enter Customer Name: ");
        scanf("%s", b[i].customerName);

        printf("Enter Phone Number: ");
        scanf("%s", b[i].phoneNumber);

        printf("Enter Room Number: ");
        scanf("%d", &b[i].room.roomNumber);

        printf("Enter Room Type: ");
        scanf("%s", b[i].room.type);
    }
}

// Function to display booking details
void displayBookings(struct Booking b[], int n)
{
    int i;
    printf("\n===== Booking Details =====\n");
    for(i = 0; i < n; i++)
    {
        printf("\nCustomer %d\n", i + 1);
        printf("Customer Name : %s\n", b[i].customerName);
        printf("Phone Number  : %s\n", b[i].phoneNumber);
        printf("Room Number   : %d\n", b[i].room.roomNumber);
        printf("Room Type     : %s\n", b[i].room.type);
    }
}
int main()
{
    struct Booking b[100];
    int n;
    printf("Enter Number of Customers: ");
    scanf("%d", &n);
    inputBookings(b, n); // Input booking details
    displayBookings(b, n);  // Display booking details
    return 0;
}