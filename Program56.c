// Print numbers from 10 to n
#include <stdio.h>
int main(){
	int n,i;
	printf("Enter the number limit to print: ");
	scanf("%d",&n);
	for (i=10;i>=n;i--){
		printf("%d\t",i);
	}
	return 0;
}
