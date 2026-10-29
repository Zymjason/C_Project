#include <stdio.h>

int main(){
    long long m, n;
    printf("Enter a decimal number: ");
    scanf("%lld", &n);
    int a[15];
    int i=0;
    while(n>0){
        a[i]=n%16;
        n=n/16;
        i++;
    }
    printf("The hexadecimal number is: ");
    for(int j=i-1; j>=0; j--){
        if(a[j]<10){
            printf("%d", a[j]);
        }
        else{
            printf("%c", 'A'+(a[j]-10));
        }
    }
    return 0;
}