#include <stdio.h>
#include <string.h>
int selectsort(char *arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (strcmp(arr[j], arr[min_idx]) < 0) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            char *temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
        }
    }
    return 0;
}
int main(){
    char arr[100][100];
    char *ptr[100];
    int n;
    printf("Enter number of strings: ");
    scanf("%d", &n);
    printf("Enter %d strings:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%s", arr[i]);
        ptr[i] = arr[i];
    }
    selectsort(ptr, n);
    printf("Sorted strings:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", ptr[i]);
    }
    return 0;
}