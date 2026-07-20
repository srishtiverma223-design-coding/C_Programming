/* Print the series 
	9		99		999 	9999		99999.....
	1	    11		111		1111		11111.....  */
#include <stdio.h>
int main(){
	int n,i,num=0,chan=0;
	printf("Enter the number of series to print: ");
	scanf("%d",&num);
	printf("How many digits you want: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		chan=chan*10+num;
		printf("%d\t",chan);
	}
	return 0;
}
