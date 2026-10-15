#include <stdio.h>

int main(){
    int y1, y2, m1, m2, d1, d2;
    printf("Enter the first date (year month day): ");
    scanf("%d %d %d", &y1, &m1, &d1);
    printf("Enter the second date (year month day): ");
    scanf("%d %d %d", &y2, &m2, &d2);
    if (y1 < y2 || (y1 == y2 && m1 < m2) || (y1 == y2 && m1 == m2 && d1 < d2))
    {
        printf("The first date is earlier than the second date.\n");
    }
    else if (y1 == y2 && m1 == m2 && d1 == d2)
    {
        printf("The two dates are the same.\n");
    }
    else
    {
        printf("The first date is not earlier than the second date.\n");
    }
    return 0;
}