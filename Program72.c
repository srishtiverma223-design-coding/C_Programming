// Write a programt o calculate circumference of a circle
#include <stdio.h>
#define pi 3.14
int main(){
	float rad,cir;
	printf("Enter the radius of a circle: ");
	scanf("%f",&rad);
	cir=2*pi*rad;
	printf("The circumference of a circle is: %f",cir);
	return 0;
}
