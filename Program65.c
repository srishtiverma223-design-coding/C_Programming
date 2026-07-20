// Generate the Fibonacci series up to N terms
#include <stdio.h>
int main(){
	int curr,n,i,pre=-1,nex=1;
	printf("Enter the number limit: ");
	scanf("%d",&n);
	for (i=1;i<=n;i++){
		curr=pre+nex;
		printf("%d\t",curr);
		pre=nex;
		nex=curr;
	}
	return 0;
}
