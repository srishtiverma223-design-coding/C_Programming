// Print numbers from 1 to n
#include <stdio.h>
int main(){
	int n,i;
	printf("Enter the number limit to print: ");
	scanf("%d",&n);
	for (i=1;i<=n;i++){
		printf("%d\t",i);
	}
	return 0;
}
