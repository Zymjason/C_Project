#include <stdio.h>
int main(){
    int a, b, c;
    printf("Enter three lengths: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a + b > c && a + c > b && b + c > a)
    {
        printf("The three lengths can form a triangle.\n");
        if (a == b && b == c)
        {
            printf("The triangle is equilateral.\n");  
        }
        else if (a == b || a == c || b == c)
        {
            printf("The triangle is isosceles.\n");
        }
        else
        {
            printf("The triangle is scalene.\n");
        }
    }
    else
    {
        printf("The three lengths cannot form a triangle.\n");
    }
    if (a*a+b*b==c*c||a*a+c*c==b*b||b*b+c*c==a*a)
            {
                printf("The triangle is also a right triangle.\n");
            }
            else
            {
                printf("The triangle is not a right triangle.\n");
            }
    return 0;
}