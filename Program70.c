/* Print the series 
	1		11		111 	1111		11111..... */
#include <stdio.h>
int main(){
	int n,i,chan=0;
	printf("How many digits you want: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		chan=chan*10+1;
		printf("%d\t",chan);
	}
	return 0;
}
