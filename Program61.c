// Print the multiplication table of a given number
#include <stdio.h>
int main(){
	int n,i,fac=1;
	printf("Enter the number limit: ");
	scanf("%d",&n);
	printf("Multiplication Table of %d",n);
	for(i=1;i<=n;i++){
		printf("%d x %d = %d",n,i,n*i);
	}
	return 0;
}
