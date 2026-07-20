/*

				*
			*	*
		*	*	*
	*	*	*	*
*	*	*	*	*

*/
#include <stdio.h>
int main(){
	int i,j,n,sp;
	printf("Enter the number limit: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(sp=n;sp>i;sp--){
			printf("\t");
		}
		for(j=1;j<=i;j++){
			printf("*\t");
		}
		printf("\n");
	}
	return 0;
}
