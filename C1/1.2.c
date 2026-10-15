#include <stdio.h>

int main() {
    double a[10],max;
    printf("Input ten numbers:\n");
    for(int i=0;i<10;i++)
    {
        scanf("%lf",&a[i]);
    }
    max=a[0];
    for(int i=1;i<10;i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
    }
    printf("Maximum value is: %lf\n",max);
    return 0;
}