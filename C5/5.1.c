#include <stdio.h>
int prime(int num){
    if (num <= 1) {
        return 0; 
    }
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0; 
        }
    }
    return 1; 
}
int main() {
    int n;
    printf("Input a number: ");
    scanf("%d", &n);
    if (prime(n)==0)
    {
        printf("The number is not prime.\n");
    }
    else
    {
        printf("The number is prime.\n");
    }
    return 0;
}


