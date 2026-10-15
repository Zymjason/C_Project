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
    int y,m,d,d2;
    printf("Enter a date (year month day): ");
    scanf("%d %d %d", &y, &m, &d);
    if (m < 1 || m > 12)
    {
        printf("Invalid month.\n");
    }
    else if (d < 1 || d > 31)
    {
        printf("Invalid day.\n");
    }
    else
    {
        if (m==1)
        printf("the day of the year is %d\n",d);
        if (m==2)
        printf("the day of the year is %d\n",d+31);
            if (LeapYear(y) && m>2)
            {
                printf("the day of the year is %d\n",d+31+29);
                d2=d+31+29;
            }
            else if (!LeapYear(y) && m>2)
            {
                printf("the day of the year is %d\n",d+31+28);
                d2=d+31+28;
            }
        else if (m==4)
        printf("the day of the year is %d\n",d2+31);
        else if (m==5)
        printf("the day of the year is %d\n",d2+31+30);
        else if (m==6)
        printf("the day of the year is %d\n",d2+31+30+31);
        else if (m==7)
        printf("the day of the year is %d\n",d2+31+30+31+30);
        else if (m==8)
        printf("the day of the year is %d\n",d2+31+30+31+30+31);
        else if (m==9)
        printf("the day of the year is %d\n",d2+31+30+31+30+31+30);
        else if (m==10)
        printf("the day of the year is %d\n",d2+31+30+31+30+31+30+31);
        else if (m==11)
        printf("the day of the year is %d\n",d2+31+30+31+30+31+30+31+31);
        else if (m==12)
        printf("the day of the year is %d\n",d2+31+30+31+30+31+30+31+31+30);
    }
}
