#include <stdio.h>

int operation(int a) {
    int result;
    result = a/2;
    return result;
}

int main(){
    int n;
    int m=80;
    printf("Enter the number of days: ");
    scanf("%d", &n);
    printf("Day 1: %d\n",m);
    for (int day=2;day<=n;day++){
        m = operation(m);
        printf("Day %d: %d\n",day,m);
    }
    return 0;
}