#include <stdio.h>
int print(int num){
    if(num < 10) {
        printf("%d", num);
        return 0;
    }
    print(num / 10);
    printf (" %d", num % 10);
    return 0;
}
int main() {
    int n;
    printf("input a number: ");
    scanf("%d", &n);
    print(n);
    return 0;
}