// 4. Write a function to compute the area and perimeter of a square. Accept required input and display desired output in main function. (Hint: use call by reference)

#include <stdio.h>
// Function to calculate area and perimeter using Call by Reference
void square(int side, int *area, int *perimeter)
{
    *area = side * side;   // Calculate area
    *perimeter = 4 * side;   // Calculate perimeter
}
int main()
{
    int side;
    int area, perimeter;

    // Take input from user
    printf("Enter side of square: ");
    scanf("%d", &side);

    // Function call using Call by Reference
    square(side, &area, &perimeter);

    printf("Area of Square = %d\n", area);
    printf("Perimeter of Square = %d", perimeter);
    return 0;
}