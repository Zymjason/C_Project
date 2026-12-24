#include <stdio.h>

int print(int a) {
    if (a==1) {
        return printf("you will go ");
    } else {
        return printf("you will not go ");
    }
}

int main(){
    int x=150, y=200,z=250,w=300;
    int a,b,c,d;
    int n=1;
    for (a=0;a<2;a++){
        for (b=0;b<2;b++){
            for (c=0;c<2;c++){
                for (d=0;d<2;d++){
                    if (a==0 && b==0 && c==0 && d==0){
                        continue;
                    }
                    else if (a*x+b*y+c*z+d*w<=500){
                        printf("This is %d result\n",n);
                        print(a);
                        printf("X \n");
                        print(b);
                        printf("Y \n");
                        print(c);
                        printf("Z \n");
                        print(d);
                        printf("W \n");
                        printf("The total cost is %d \n",a*x+b*y+c*z+d*w);
                        printf("\n");
                        n++;
                    } else {
                        continue;
                        }
                    }
                }
            }
        }
}