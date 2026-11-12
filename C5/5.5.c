#include <stdio.h>
static char* convert(int n,char* str) {
    if (n == 0) {
        return str;
    } else {
        int digit = n % 10;
        *str = digit + '0';
        return convert(n / 10, str + 1);
    }
}
int main() {
    int n;
    printf("input a number: ");
    scanf("%d", &n);
    char str[100];
    convert(n, str);
    printf("converted string: %s\n", str);
    return 0;
}