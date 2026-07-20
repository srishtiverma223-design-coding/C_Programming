// Write a program to calculate the perimeter of triangle 
#include <stdio.h>
int main(){
	float sa,sb,sc,peri;
	printf("Enter the side 1 of a triangle: ");
	scanf("%f",&sa);
	printf("Enter the side 2 of a triangle: ");
	scanf("%f",&sb);
	printf("Enter the side 3 of a triangle: ");
	scanf("%f",&sc);
	peri=sa+sb+sc;
	printf("Perimeter of a triangle is: %f",peri);
	return 0;
}
