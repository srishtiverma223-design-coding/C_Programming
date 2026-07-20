/* Write a program to find the greater of two numbers using if-else. */
# include <stdio.h>
int main(){
	int num1,num2;
	printf("Enter the num 1: ");
	scanf("%d",&num1);
	printf("Enter the num 2: ");
	scanf("%d",&num2);
	if (num1>num2){
		printf("Num 1 is greater than num 2");
	}else{
		printf("Num1 is lesser than num 2");
	}
	return 0;
}
