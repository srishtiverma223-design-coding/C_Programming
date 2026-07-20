// Write a program to convert a distance from km to mm.
#include <stdio.h>
#define a 1000000
int main(){
	float num,con;
	printf("Enter the value for conversion km to mm: ");
	scanf("%f",&num);
	con=num*a;
	printf("The conversion from km to mm is: %f",con);
	return 0;
}
