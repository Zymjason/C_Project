#include <stdio.h>
#include <string.h> 
typedef struct data {
    int number;
    char name[100];
    int grade;
} Data;
int swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    return 0;
}
int bublesort(int arr[], int n){
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
    return 0;
}
int main() {
    printf("Enter how many students you want to compare: ");
    int n;
    scanf("%d", &n);
    Data data[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the %d's number: ", i + 1);
        scanf("%d", &data[i].number);
        printf("Enter the %d's name: ", i + 1);
        scanf("%s", data[i].name);
        printf("Enter the %d's grade: ", i + 1);
        scanf("%d", &data[i].grade);
    }
    int arr[n];
    for(int i = 0; i < n; i++){
        arr[i] = data[i].grade;
    }
    bublesort(arr, n);
    printf("Sorted grades: \n");
    for(int i = 0; i < n; i++){
        char name[100];
        int number;
        for(int j = 0; j < n; j++){
            if(arr[i] == data[j].grade){
                strcpy(name, data[j].name);
                number = data[j].number;
                break;
            }
        }
        printf("Number: %d, Name: %s, Grade: %d\n", number, name, arr[i]);
    }
    return 0; 
}