// Write a program to calculate the area of different shape using switch case menu driven programming
#include <stdio.h>
int main(){
	int sh;
	float a,b,area;
	printf("1. Square \n2. Rectangle \n3. Triangle \n");
	printf("Enter the shape(int):");
	scanf("%d",&sh);
	switch(sh){
		case 1:
			printf("Enter the side: ");
			scanf("%f",&a);
			area=a*a;
			printf("Area of square is: %f",area);
			break;
		case 2:
			printf("Enter the length: ");
			scanf("%f",&a);
			printf("Enter the breadth: ");
			scanf("%f",&b);
			area=a*b;
			printf("Area of rectangle is: %f",area);
			break;
		case 3:
			printf("Enter the base: ");
			scanf("%f",&a);
			printf("Enter the height: ");
			scanf("%f",&b);
			area=(a*b)/2;
			printf("Area of triangle is: %f",area);
			break;
	}
	return 0;
}
