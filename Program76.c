// Write a program to calculate volume of a cuboid
#include <stdio.h>
int main(){
	float l,b,h,vol;
	printf("Enter the length of a cuboid: ");
	scanf("%f",&l);
	printf("Enter the breadth of a cuboid: ");
	scanf("%f",&b);
	printf("Enter the height of a cuboid: ");
	scanf("%f",&h);
	vol=l*b*h;
	printf("Volume of a cuboid is: %f",vol);
	return 0;
}
