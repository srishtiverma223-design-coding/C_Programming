// Find the LCM of two numbers using loops.
#include <stdio.h>
int main(){
	int num1,num2,i,max,LCM;
	printf("Enter the num 1: ");
	scanf("%d",&num1);
	printf("Enter the num 2: ");
	scanf("%d",&num2);
	max=(num1>num2)?num1:num2;
	for (i=max;;i++){
		if(i%num1==0 && i%num2==0){
			LCM=i;
			break;
		}
	}
	printf("LCM= %d",LCM);
	return 0;
}
