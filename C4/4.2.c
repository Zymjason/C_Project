#include <stdio.h>

int main() {
    int a, n;
    long long sum = 0, term = 0;
    
    printf("please enter a 1-digit positive integer a and n(1<n<8): ");
    scanf("%d %d", &a, &n);
    
    for (int i = 1; i <= n; i++) {
        term = term * 10 + a; 
        sum += term;      
    }
    
    printf("result is: %lld\n", sum);
    return 0;
}