#include <stdio.h>

int main() {
    printf("Input number place:\n");
    int n;
    scanf("%d",&n);
    int a[n],sum=0,i;
    printf("Input %d numbers:\n",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    printf("sum is: %d\n,average is: %f",sum,(float)sum/n);
    return 0;
}