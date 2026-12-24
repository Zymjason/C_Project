#include <stdio.h>

int decimaltohexadecimal(int decimal) {
    if (decimal == 0) {
        printf("0");
        return 0;
    }

    char hex[100];
    int i = 0;

    while (decimal != 0) {
        int remainder = decimal % 16;
        if (remainder < 10) {
            hex[i] = remainder + '0';
        } else {
            hex[i] = remainder - 10 + 'A';
        }
        decimal /= 16;
        i++;
    }

    // Print the hexadecimal number in reverse order
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", hex[j]);
    }
    
    return 0;
}
int main() {
    int decimal;
    printf("Enter a decimal number: ");
    scanf("%d", &decimal);
    printf("Hexadecimal representation: ");
    decimaltohexadecimal(decimal);
    return 0;
}