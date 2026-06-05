// 2. Write a C program to implement a bank account management system using structures.
//    Each account contains an account number, holder's name, and balance. Provide functions to: 
//      a. Create a new account. 
//      b. Display account details. 
//      c. Deposit or withdraw money from the account.


#include <stdio.h>
struct Account
{
    int accNo;
    char name[50];
    float balance;
};

// Function to create a new account
void createAccount(struct Account *a)
{
    printf("Enter Account Number: ");
    scanf("%d", &a->accNo);
    printf("Enter Account Holder Name: ");
    scanf("%s", a->name);
    printf("Enter Initial Balance: ");
    scanf("%f", &a->balance);
}

// Function to display account details
void displayAccount(struct Account a)
{
    printf("\nAccount Details\n");
    printf("Account Number : %d\n", a.accNo);
    printf("Holder Name    : %s\n", a.name);
    printf("Balance        : %.2f\n", a.balance);
}

// Function to deposit money
void deposit(struct Account *a, float amount)
{
    a->balance = a->balance + amount;
    printf("\n%.2f Deposited Successfully.\n", amount);
    printf("Updated Balance = %.2f\n", a->balance);
}

// Function to withdraw money
void withdraw(struct Account *a, float amount)
{
    if(amount > a->balance)
    {
        printf("\nInsufficient Balance!\n");
    } else {
        a->balance = a->balance - amount;
        printf("\n%.2f Withdrawn Successfully.\n", amount);
        printf("Remaining Balance = %.2f\n", a->balance);
    }
}

int main()
{
    struct Account acc;
    float amount;
    createAccount(&acc);  // Create account
    displayAccount(acc);  // Display account details
    printf("\nEnter Amount to Deposit: ");  // Deposit money
    scanf("%f", &amount);
    deposit(&acc, amount);

    printf("\nEnter Amount to Withdraw: ");
    scanf("%f", &amount);
    withdraw(&acc, amount);
    displayAccount(acc); // Display final account details
    return 0;
}