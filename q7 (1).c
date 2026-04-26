#include <stdio.h>
#include <cs50.h>

int is_leap(int year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int main(void)
{
    int year = get_int("Enter year: ");

    if (is_leap(year))
        printf("Leap Year\n");
    else
        printf("Not Leap Year\n");
}
