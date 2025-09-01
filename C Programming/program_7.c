#include<stdio.h>
int main() {
	int x, y, add, sub, mul, div, mod;
	printf("Enter the first number : ");
	scanf("%d", &x);
	printf("Enter the second number : ");
	scanf("%d", &y);
	
	add = x+y;
	sub = x-y;
	mul = x*y;
	div = x/y;
	mod = x%y;
	
	printf("Result of addition : %d\n", add);
	printf("Result of subtraction : %d\n", sub);
	printf("Result of multiplication : %d\n", mul);
	printf("Result of division : %d\n", div);
	printf("Result of modulo : %d\n", mod);
	
	return 0;
} 
