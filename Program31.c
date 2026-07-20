//Write a program to check whether a number is divisible by 2 but not by 5
#include <stdio.h>
int main(){
	int num;
	printf("Enter the number: ");
	scanf("%d",&num);
	if(num%2==0 && num%5!=0){
		printf("A number is divisible by 2 but not by 5");
	}else if(num%2!=0 && num%5==0){
		printf("A number is divisible by 5 but not by 2");
	}
	return 0;
}
