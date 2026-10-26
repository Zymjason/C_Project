#include <stdio.h>
int LeapYear(int year)
{
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {
        return 1; // Leap year
    }
    else
    {
        return 0; // Not a leap year
    }
}
int main(){
    int y,m;
    printf("Enter a year: ");
    scanf("%d", &y);
    printf("Enter a month: ");
    scanf("%d", &m);
    switch (m)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        printf("The month has 31 days.\n");
        break;
    case 4:
    case 6:
    case 9:
    case 11:
        printf("The month has 30 days.\n");
        break;
    case 2:
        if (LeapYear(y))
        {
            printf("The month has 29 days.\n");
        }
        else
        {
            printf("The month has 28 days.\n");
        }
        break;
    
    default:
        printf("Invalid month.\n");
        break;
    }
}
