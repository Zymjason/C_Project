#include <stdio.h>
#include <string.h>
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
int main(){
    typedef struct data {
        char name[100];
        int day;
        int month;
        int year;
    } Data;
    printf("Enter how much datas you want to compare: ");
    int n;
    scanf("%d", &n);
    Data data[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the %d name: ", i + 1);
        scanf("%s", data[i].name);
    }
    int arr[n];
    for(int i = 0; i < n; i++){
        printf("Enter the %d's date (day month year): ", i + 1);
        scanf("%d %d %d", &data[i].day, &data[i].month, &data[i].year);
        arr[i] = data[i].year * 10000 + data[i].month * 100 + data[i].day;
    }
    bublesort(arr, n);
    printf("Sorted dates: \n");
    for(int i = 0; i < n; i++){
        char name[100];
        for(int j = 0; j < n; j++){
            if(arr[i] == data[j].year * 10000 + data[j].month * 100 + data[j].day){
                strcpy(name, data[j].name);
                break;
            }
        }
        int year = arr[i] / 10000;
        int month = (arr[i] / 100) % 100;
        int day = arr[i] % 100;
        printf("%s: %02d/%02d/%04d\n", name, day, month, year);
    }
    return 0; 
}