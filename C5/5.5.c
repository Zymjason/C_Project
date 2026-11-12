#include <stdio.h>
int to_string(int n, char str[]) {
    int i = 0;
    int is_negative = 0;
    if (n < 0) {
        is_negative = 1;
        n = -n;
    }
    do {
        str[i++] = (n % 10) + '0';
        n /= 10;
    }
     while (n > 0);
    if (is_negative) {
        str[i++] = '-';
    }
    str[i] = '\0';
    for (int j = 0; j < i / 2; j++) {
        char temp = str[j];
        str[j] = str[i - j - 1];
        str[i - j - 1] = temp;
    }

}
int main() {
    int n;
    printf("input a number: ");
    scanf("%d", &n);
    char str[100];
    to_string(n, str);
    printf("converted string: %s\n", str);
    return 0;
}