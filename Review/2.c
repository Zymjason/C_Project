#include <stdio.h>

int operation(int chickens, int day) {
    int result;
    result = chickens + chickens /10 - 8;
    return result;
}

int main(){
    int day, n;
    int chicken=100;
    printf("Enter the number of days: ");
    scanf("%d", &n);
    printf("Day 1: %d chickens\n",chicken);
    for (day=2;day<=n;day++){
        chicken = operation(chicken,day);
        printf("Day %d: %d chickens\n",day,chicken);
    }
    return 0;
}