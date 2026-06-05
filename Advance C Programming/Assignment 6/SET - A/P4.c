// 4. Write a C program to create a structure for a date (day, month, year). Write a 
//    function to: 
//      a. calculate the number of days in a given year. 
//      b. calculate the difference between the two dates

#include <stdio.h>
struct Date
{
    int day;
    int month;
    int year;
};

// Function to check leap year
int isLeapYear(int year)
{
    if((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        return 1;
    else
        return 0;
}

// Function to calculate days in a year
int daysInYear(int year)
{
    if(isLeapYear(year))
        return 366;
    else
        return 365;
}

// Function to convert date into total days
long int totalDays(struct Date d)
{
    int monthDays[] = {31,28,31,30,31,30,31,31,30,31,30,31};
    long int total = d.day;
    int i;
    for(i = 1; i < d.year; i++)
    {
        total += daysInYear(i);
    }
    for(i = 0; i < d.month - 1; i++)
    {
        total += monthDays[i];
    }
    if(isLeapYear(d.year) && d.month > 2)
    {
        total++;
    }
    return total;
}

int main()
{
    struct Date d1, d2;
    long int diff;

    // Accept first date
    printf("Enter First Date (dd mm yyyy): ");
    scanf("%d %d %d", &d1.day, &d1.month, &d1.year);

    // Accept second date
    printf("Enter Second Date (dd mm yyyy): ");
    scanf("%d %d %d", &d2.day, &d2.month, &d2.year);

    // Display days in first year
    printf("\nDays in Year %d = %d\n",
           d1.year, daysInYear(d1.year));

    // Calculate difference
    diff = totalDays(d2) - totalDays(d1);
    if(diff < 0)
        diff = -diff;
    printf("Difference Between Dates = %ld days\n", diff);
    return 0;
}