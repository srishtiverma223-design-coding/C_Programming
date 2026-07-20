// Write a program to check whether a number is divisible by both 4 and 6.
#include <stdio.h>
int main(){
	int num;
	printf("Enter the number to check: ");
	scanf("%d",&num);
	if (num%4==0 && num%6==0){
		printf("The number is divisible by both 4 and 6");
	}else{
		printf("The number is not divisible by both 4 and 6");
		if (num%4==0){
			printf(" but can be divisible by 4");
		}else if(num%6==0){
			printf(" but can be divisible by 6");
		}
	}
	return 0;
}
