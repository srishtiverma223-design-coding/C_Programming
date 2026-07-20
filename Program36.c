// Write a program to find the roots of a given quadratic equations
#include <stdio.h>
#include <math.h>
int main(){
	int a,b,c,d;
	float root1,root2,real,imag;
	printf("Enter a,b,c coefficients: ");
	scanf("%d %d %d",&a,&b,&c);
	if (a!=0){
		d=(b*b)-(4*a*c);
		if (d>=0){
			root1=(-b+sqrt(d))/(2*a);
			root2=(-b-sqrt(d))/(2*a);
			printf("Roots are: \n%f %f",root1,root2);
		}else if(d==0){
			root1=(-b/2*a);
			printf("Roots are: \n%f",root1);
		}else if(d<0){
			real=-b/2*a;
			imag=sqrt(d)/(2*a);
			printf("Roots are complex \nReal: %f \nImaginary: %f",real,imag);
		}
	}
	return 0;
}
