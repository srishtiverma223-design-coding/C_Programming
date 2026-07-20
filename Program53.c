// Write a program to print a counting of square of natural numbers 1 to n

#include <stdio.h>
int main(){
	int n,sq,i;
	printf("Enter the number limit: ");
	scanf("%d",&n);
	printf("Squares of natural numbers are:\n");
	for (i=1;i<=n;i++){
		sq=i*i;
		printf("%d\t",sq);
	}
	return 0;
}
