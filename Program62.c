// Check whether a number is prime or not
#include <stdio.h>
int main(){
	int num,i,count=0;
	printf("Enter the number limit: ");
	scanf("%d",&num);
	for (i=1;i<=num;i++){
		if(num%i==0){
			count++;
		}
	}if(count>2){
		printf("The given number is not a prime number");
	}else{
		printf("The given number is a prime number");
	}
	return 0;
}
