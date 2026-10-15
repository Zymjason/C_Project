#include <stdio.h>

int main() {
    int m, n,result;
    printf("Enter two numbers: ");
    scanf("%d %d", &m, &n);
    if (m - n > 0) {
        if (m % n == 0) {
            result = n;
        } 
        else {
            result = 1;
        }
    } 
    else {
        if (n % m == 0) {
            result = m;
        } 
        else {
            result = 1;
        }
    }
    printf("The result is: %d\n", result);   
}
