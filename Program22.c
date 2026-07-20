// Write a program to check whether a number is a 3-digit number or not
#include <stdio.h>
int main(){
	int num;
	printf("Enter the number to check: ");
	scanf("%d",&num);
	if(num>=100 && num<=999||num<=-100 && num>=-999){
		printf("It is a 3-digit number");
	}else{
		printf("It is not a 3-digit number");
	}
	return 0;
}
