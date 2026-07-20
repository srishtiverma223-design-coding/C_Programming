// Write a program to counting natural numbers from 1 to n
#include <stdio.h>
int main(){
	int i,n;
	printf("Enter the number limit: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		printf("%d\t",i);
	}
	return 0;
}
