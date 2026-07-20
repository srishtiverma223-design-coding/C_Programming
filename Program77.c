// Write a program to calculate volume of sphere
#include <stdio.h>
#define pi 3.14
int main(){
	float rad,vol;
	printf("Enter the radius of a sphere: ");
	scanf("%f",&rad);
	vol=(4*pi*rad*rad*rad)/3;
	printf("Volume of a sphere is: %f",vol);
	return 0;
}
