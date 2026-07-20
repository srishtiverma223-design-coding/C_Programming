// Write a program to determine whether a triangle is valid based on its three angles. 
#include <stdio.h>
int main(){
	int a1,a2,a3,sum;
	printf("Enter the angle 1 of a triangle: ");
	scanf("%d",&a1);
	printf("Enter the angle 2 of a triangle: ");
	scanf("%d",&a2);
	printf("Enter the angle 3 of a triangle: ");
	sum=a1+a2+a3;
	if(sum==180){
		printf("An valid Triangle");
	}else{
		printf("An invalid Triangle");
	}
	return 0;
}
