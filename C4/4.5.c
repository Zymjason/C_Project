#include <stdio.h>

int difference(int a, int b) {
    return a - b;
}
int main(){
    int n;
    printf("how many numbers do you want to enter: ");
    scanf("%d", &n);
    int numbers[n];
    for (int i = 0; i < n; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }
    int max = numbers[0];
    int min = numbers[0];
    for (int i = 1; i < n; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
        }
        if (numbers[i] < min) {
            min = numbers[i];
        }
    }
    printf("Difference between maximum and minimum: %d\n", difference(max, min));
    return 0;
}