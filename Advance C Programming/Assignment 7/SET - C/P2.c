// 2. Create a union Shape that can store data for either a circle (radius) or a rectangle (length and width). 
//    Write a C program to input dimensions for each shape and calculate the area based on the shape type.


#include <stdio.h>
union Shape   // Union declaration
{
    float radius;
    struct
    {
        float length;
        float width;
    } rectangle;
};
int main()
{
    union Shape s;
    int choice;
    float area;
    printf("Select Shape\n");
    printf("1. Circle\n");
    printf("2. Rectangle\n");
    printf("Enter Your Choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1:
            printf("Enter Radius of Circle: ");
            scanf("%f", &s.radius);

            area = 3.14 * s.radius * s.radius;
            printf("\nArea of Circle = %.2f\n", area);
            break;
        case 2:
            printf("Enter Length: ");
            scanf("%f", &s.rectangle.length);
            printf("Enter Width: ");
            scanf("%f", &s.rectangle.width);

            area = s.rectangle.length * s.rectangle.width;
            printf("\nArea of Rectangle = %.2f\n", area);
            break;
        default:
            printf("Invalid Choice!\n");
    }
    return 0;
}