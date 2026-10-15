#include <stdio.h>

int main(){
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    if (ch >= 'A' && ch <= 'Z')
    {
        printf("The character is an uppercase letter.\n");
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        printf("The character is a lowercase letter.\n");
    }
    else if (ch >= '0' && ch <= '9')
    {
        printf("The character is a digit.\n");
    }
    else if (ch == ' ' || ch == '\t' || ch == '\n')
    {
        printf("The character is a whitespace character.\n");
    }
    else
    {
        printf("The character is a other character.\n");
    }
    return 0;
}