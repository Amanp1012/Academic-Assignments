// 3. Write a C program to manage a product inventory system. Each product has a 
//    product ID, name, quantity, and price. The program should allow: 
//      a. Adding new products to the inventory. 
//      b. Calculating the total value of all products in stock. 
//      c. Displaying all products sorted by price.


#include <stdio.h>
#include <string.h>
struct Product
{
    int productId;
    char name[50];
    int quantity;
    float price;
};
// Function to add products
void addProducts(struct Product p[], int n)
{
    int i;
    for(i = 0; i < n; i++)
    {
        printf("\nEnter Details of Product %d\n", i + 1);
        printf("Enter Product ID: ");
        scanf("%d", &p[i].productId);

        printf("Enter Product Name: ");
        scanf("%s", p[i].name);

        printf("Enter Quantity: ");
        scanf("%d", &p[i].quantity);

        printf("Enter Price: ");
        scanf("%f", &p[i].price);
    }
}

// Function to calculate total stock value
float calculateTotalValue(struct Product p[], int n)
{
    int i;
    float totalValue = 0;
    for(i = 0; i < n; i++)
    {
        totalValue += p[i].quantity * p[i].price;
    }
    return totalValue;
}

// Function to sort products by price
void sortByPrice(struct Product p[], int n)
{
    int i, j;
    struct Product temp;
    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(p[i].price > p[j].price)
            {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }
}

// Function to display products
void displayProducts(struct Product p[], int n)
{
    int i;
    printf("\nProduct Details\n");
    for(i = 0; i < n; i++)
    {
        printf("\nProduct %d\n", i + 1);
        printf("Product ID : %d\n", p[i].productId);
        printf("Name       : %s\n", p[i].name);
        printf("Quantity   : %d\n", p[i].quantity);
        printf("Price      : %.2f\n", p[i].price);
    }
}

int main()
{
    struct Product p[100];
    int n;
    float totalValue;
    printf("Enter Number of Products: ");
    scanf("%d", &n);

    addProducts(p, n); // Add products
    totalValue = calculateTotalValue(p, n); // Calculate total stock value

    printf("\nTotal Value of All Products = %.2f\n", totalValue);
    sortByPrice(p, n); // Sort products by price

    printf("\nProducts Sorted by Price:\n");
    displayProducts(p, n);  // Display sorted products
    return 0;
}