// Find the power of a number (a^b) using loop
#include <stdio.h>
int main(){
	int a,b,i;
	long long result=1;
	printf("Enter the base: ");
	scanf("%d",&a);
	printf("Enter the exponent: ");
	scanf("%d",&b);
	for (i=1;i<=b;i++){
		result*=a;
	}
	printf("Result= %lld",result);
	return 0;
}
