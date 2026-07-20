#include <stdio.h>
int main(){
	int n,i;
	printf("Enter the total number of elemets of array:\n");
	scanf("%d",&n);
	int a[n];
	for(i=1;i<=n;i++){
		printf("Enter the %d element: \n",i);
		scanf("%d",&a[i]);
	}
	for(i=1;i<=n;i++){
		printf("%d\t",a[i]);
	}
	return 0;
}
