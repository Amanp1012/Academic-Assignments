// 1. Define a union Transaction that can represent either a deposit or a withdrawal, including transaction ID and amount. 
//    Write a C program to manage multiple transactions and display their details. 


#include <stdio.h>
union Transaction  // Union declaration
{
    float deposit;
    float withdrawal;
};
struct TransactionRecord
{
    int transactionId;
    char type;
    union Transaction t;
};

// Function to input transactions
void inputTransactions(struct TransactionRecord tr[], int n)
{
    int i;
    for(i = 0; i < n; i++)
    {
        printf("\nEnter Details of Transaction %d\n", i + 1);
        printf("Enter Transaction ID: ");
        scanf("%d", &tr[i].transactionId);

        printf("Enter Transaction Type (D/W): ");
        scanf(" %c", &tr[i].type);
        if(tr[i].type == 'D' || tr[i].type == 'd')
        {
            printf("Enter Deposit Amount: ");
            scanf("%f", &tr[i].t.deposit);
        }
        else if(tr[i].type == 'W' || tr[i].type == 'w')
        {
            printf("Enter Withdrawal Amount: ");
            scanf("%f", &tr[i].t.withdrawal);
        }
    }
}

// Function to display transactions
void displayTransactions(struct TransactionRecord tr[], int n)
{
    int i;
    printf("\n===== Transaction Details =====\n");
    for(i = 0; i < n; i++)
    {
        printf("\nTransaction ID : %d\n", tr[i].transactionId);
        if(tr[i].type == 'D' || tr[i].type == 'd')
        {
            printf("Type           : Deposit\n");
            printf("Amount         : %.2f\n", tr[i].t.deposit);
        }
        else if(tr[i].type == 'W' || tr[i].type == 'w')
        {
            printf("Type           : Withdrawal\n");
            printf("Amount         : %.2f\n", tr[i].t.withdrawal);
        }
    }
}
int main()
{
    struct TransactionRecord tr[100];
    int n;
    printf("Enter Number of Transactions: ");
    scanf("%d", &n);
    inputTransactions(tr, n);  // Input transactions
    displayTransactions(tr, n);  // Display transactions
    return 0;
}