// Write a program to calculate the area of rectangle
#include <stdio.h>
int main(){
	float l,b,area;
	printf("Enter the length of a rectangle: ");
	scanf("%f",&l);
	printf("Enter the breadth of a rectangle: ");
	scanf("%f",&b);
	area=l*b;
	printf("Area of rectangle is: %f",area);
	return 0;
}
