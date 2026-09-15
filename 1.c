#include <stdio.h>

int main() {
    int n;
	double factorial(int n);
	scanf("%d", &n);
	printf("Factorial of %d = %.0f\n", n, factorial(n));
	return 0;
}   
double factorial(int n) {
	int i;	
	double fact = 1;
	for (i = 1; i <= n; i++)
	fact *= i;
	return fact;
}