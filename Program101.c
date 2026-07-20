#include <stdio.h>
int main(){
	int a[5]={10,20,30,40,50};
	//display manual method
	printf("First Element = %d\n",a[0]);
	printf("Second Element = %d\n",a[1]);
	printf("Third Element = %d\n",a[2]);
	printf("Fourth Element = %d\n",a[3]);
	printf("Fifth Element = %d\n",a[4]);
	//display Loop method
	for(int i=0;i<=4;i++){
		printf("%d\t",a[i]);
	}
	return 0;
}
