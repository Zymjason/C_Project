#include <stdio.h>
#include <string.h>
int main() {
    char hex[100];
    printf("Input a hexadecimal number: ");
    scanf("%s", hex);
    int decimal = 0;
    int length = strlen(hex);
    for (int i = 0; i < length; i++) {
        char digit = hex[length - 1 - i];
        int value;
        if (digit >= '0' && digit <= '9') {
            value = digit - '0';
        } else if (digit >= 'A' && digit <= 'F') {
            value = digit - 'A' + 10;
        } else if (digit >= 'a' && digit <= 'f') {
            value = digit - 'a' + 10;
        } else {
            printf("Invalid hexadecimal number.\n");
            return 1;
        }
        decimal += value * (1 << (4 * i));
    }
    printf("The decimal equivalent is: %d\n", decimal);
    return 0;
}
