#include <stdio.h>
#include <string.h>
int main() {
    char p[100], q[100], r[100];
    char *ptr1 = p, *ptr2 = q, *ptr3 = r;
    char *temp;
    printf("Enter the first string: ");
    scanf("%s", p);
    printf("Enter the second string: ");
    scanf("%s", q);
    printf("Enter the third string: ");
    scanf("%s", r);
    if (strcmp(ptr1, ptr2) > 0) {
        temp = ptr1;
        ptr1 = ptr2;
        ptr2 = temp;
    }
    if (strcmp(ptr1, ptr3) > 0) {
        temp = ptr1;
        ptr1 = ptr3;
        ptr3 = temp;
    }
    if (strcmp(ptr2, ptr3) > 0) {
        temp = ptr2;
        ptr2 = ptr3;
        ptr3 = temp;
    }
    printf("The strings in ascending order are: %s, %s, %s\n", ptr1, ptr2, ptr3);
    return 0;
}