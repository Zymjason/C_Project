#include <stdio.h>

int main(){
    int a, b, c, d,result;
    printf("Enter the numbers: ");
    scanf("%d", &a);
    b = a/100;
    c = a%100/10;
    d = a%10;
    result = b + c*10 + d*100;
    printf("The result is: %d\n", result);
}