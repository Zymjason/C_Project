#include <stdio.h>
#include <ctype.h>
int main() {
    char c;
    printf("Enter a character: ");
    scanf("%c", &c);

    if (isalpha(c)) {
        printf("The character is an alphabet.\n");
    } else if (isdigit(c)) {
        printf("The character is a digit.\n");
    } else {
        printf("The character is neither an alphabet nor a digit.\n");
    }

    return 0;
}