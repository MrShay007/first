#include<stdio.h>
#define pi 3.14159
int main() {
	float radius, area;
	
	printf("Enter radius of circle : ");
	scanf("%f", &radius);
	
	area = pi * radius * radius;
	
	printf("Area of the circle : %.2f", area);
	
	return 0;
}
