// Find the sum of numbers from 1 to N
#include <stdio.h>
int main(){
	int n,i,sum=0;
	printf("Enter the number limit: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		sum+=i;
	}
	printf("Sum of numbers is: %d",sum);
	return 0;
}
