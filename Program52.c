// Write a program to print a counting of square of even natural numbers from 1 to n
#include <stdio.h>
int main(){
	int n,sq,i;
	printf("Enter the number limit: ");
	scanf("%d",&n);
	printf("Squares of even natural numbers are:\n");
	for (i=1;i<=n;i++){
		if(i%2==0){
			sq=i*i;
			printf("%d\t",sq);
		}
	}
	return 0;
}
