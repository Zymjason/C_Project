#include <stdio.h>
int main(){
    int m,n;
    printf("Enter person numbers(n): ");
    scanf("%d", &n);
    printf("Enter target number(m): ");
    scanf("%d", &m);
    int a[n];
    for(int i=0;i<n;i++){
        a[i]=i+1;
    }
    int remain=n;
    int index=0;
    int count=0;
    while (remain > 1) {
        if (a[index] !=0) {
            count++;
            if (count == m) {
                a[index] = 0;
                remain--;
                count = 0;
            }
        }    
        index = (index + 1) % n;
    }
    for(int i=0;i<n;i++){
        if(a[i]!=0){
            printf("The last number is %d", a[i]);
            break;
        }
    }
    return 0;
}