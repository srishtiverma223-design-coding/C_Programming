/*

*	*	*	*	*
	*	*	*	*
		*	*	*
			*	*
				*

*/
#include <stdio.h>
int main(){
	int n,i,j,sp;
	printf("Enter the number limit: ");
	scanf("%d",&n);
	for (i=1;i<=n;i++){
		for(sp=1;sp<i;sp++){
			printf("\t");
		}
		for(j=n;j>=i;j--){
			printf("*\t");}
		printf("\n");
	}
	return 0;
}
