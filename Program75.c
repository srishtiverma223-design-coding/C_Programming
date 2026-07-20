//Write a program to calculate the perimeter of rectangle
#include <stdio.h>
int main(){
	float l,b,per;
	printf("Enter the length of a rectangle: ");
	scanf("%f",&l);
	printf("Enter the breadth of a rectangle: ");
	scanf("%f",&b);
	per=2*(l+b);
	printf("Perimeter of a rectangle is: %f",per);
	return 0;
}
