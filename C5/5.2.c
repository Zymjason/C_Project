#include <stdio.h>
int fatorial(int n) {
    if (n == 0) {
        return 1;
    } else {
        return n * fatorial(n-1);
    }
}
int main() {
    int n;
    printf("Input a number: ");
    scanf("%d", &n);
    printf("The factorial of %d is %d.\n", n, fatorial(n));
    return 0;
}