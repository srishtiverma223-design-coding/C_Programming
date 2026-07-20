// Count the total number of factors of a number
#include <stdio.h>
int main(){
	int n,i,fac,sum=0;
	printf("Enter the number limit: ");
	scanf("%d",&n);
	for (i=1;i<=n;i++){
		if (n%i==0){
			sum+=1;
			printf("%d\t",i);
		}
	}
	printf("\n");
	printf("Total factors are: %d",sum);
	return 0;
}
