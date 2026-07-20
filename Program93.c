/*

1
0       0
1       1       1
0       0       0       0
1       1       1       1       1

*/

#include <stdio.h>
int main(){
	int n,i,j;
	printf("Enter the number limit: ");
	scanf("%d",&n);
	for (i=1;i<=n;i++){
		for(j=1;j<=i;j++){
			if(i%2!=0){
				printf("1\t",i);
			}else{
				printf("0\t");
			}
		}
		printf("\n");
	}
	return 0;
}
