#include <stdio.h>

int main() {
    char *months[] = {"January", "February", "March", "April", "May", "June","July", "August", "September", "October", "November", "December"};
    int month;
    printf("Enter month number (1-12): ");
    scanf("%d", &month);
    if(month < 1 || month > 12) {
        printf("Invalid month number.\n");
    } else {
        printf("The month is: %s\n", months[month - 1]);
    }
    return 0;
}