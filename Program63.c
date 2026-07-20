// Find the HCF (GCD) of two numbers using loops.
#include <stdio.h>
int main(){
	int num1,num2,i,min,HCF;
	printf("Enter the num 1: ");
	scanf("%d",&num1);
	printf("Enter the num 2: ");
	scanf("%d",&num2);
	min=(num1>num2)?num1:num2;
	for (i=1;i<=min;i++){
		if(num1%i==0 && num2%i==0){
			HCF=i;
		}
	}
	printf("HCF= %d",HCF);
	return 0;
}
