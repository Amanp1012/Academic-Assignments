// 2. Write C Program to display current time, date and name of file using predefined macros.

#include <stdio.h>     
int main()
{
    // __DATE__ gives current system date
    printf("Current Date: %s\n", __DATE__);

    // __TIME__ gives current system time
    printf("Current Time: %s\n", __TIME__);

    // __FILE__ gives current file name
    printf("File Name: %s\n", __FILE__);

    return 0;         
}