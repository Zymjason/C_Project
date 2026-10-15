#include <stdio.h>

int main(){
    int grade1,grade2,grade3;
    printf("Enter the first grade: ");
    scanf("%d", &grade1);
    printf("Enter the second grade: ");
    scanf("%d", &grade2);
    printf("Enter the third grade: ");
    scanf("%d", &grade3);
    if(grade1 >= 90 && grade2 >= 90 && grade3 >= 90)
    {
        printf("Get First-class Scolarship\n");
    }
    else if(grade1 >= 80 && grade2 >= 80 && grade3 >= 80 || (grade1 >= 90 && grade2 >= 90 && grade3 >= 70) || (grade1 >= 90 && grade3 >= 90 && grade2 >= 70) || (grade2 >= 90 && grade3 >= 90 && grade1 >= 70))
    {
        printf("Get Second-class Scolarship\n");
    }
    else
    {
        printf("No Scolarship\n");
    }
    return 0;
}