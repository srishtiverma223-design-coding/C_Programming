// Find the factorial of a given number.
#include <stdio.h>
int main(){
	int n,i,fac=1;
	printf("Enter the number limit: ");
	scanf("%d",&n);
	for(i=2;i<=n;i++){
		fac*=i;
	}
	printf("Factorial of a %d is %d",n,fac);
	return 0;
}
