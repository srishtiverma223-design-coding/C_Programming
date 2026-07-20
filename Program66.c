// Print all factors of a number
#include <stdio.h>
int main(){
	int n,i,fac;
	printf("Enter the number limit: ");
	scanf("%d",&n);
	for (i=1;i<=n;i++){
		if (n%i==0){
			printf("%d\t",i);
		}
	}
	return 0;
}
