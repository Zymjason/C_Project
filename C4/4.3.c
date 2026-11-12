#include <stdio.h>

int main() {
    long long num;
    printf("please enter an integer: ");
    scanf("%lld", &num);
    
    long long temp = num;
    if (temp < 0) temp = -temp;
    
    long long reverse = 0;
    int sum = 0;
    
    while (temp > 0) {
        int digit = temp % 10;
        reverse = reverse * 10 + digit;
        sum += digit;
        temp /= 10;
    }

    if (num < 0) reverse = -reverse;
    
    printf("reverse number: %lld\n", reverse);
    printf("sum of digits: %d\n", sum);
    
    return 0;
}