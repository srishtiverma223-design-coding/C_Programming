// Write a program to calculate the perimeter and area of square
#include <stdio.h>
int main(){
	float side,peri,area;
	printf("Enter the side of a square: ");
	scanf("%f",&side);
	peri=4*side;
	printf("Perimeter of square is: %f\n",peri);
	area=side*side;
	printf("Area of square is: %f\n",area);
	return 0;
}
