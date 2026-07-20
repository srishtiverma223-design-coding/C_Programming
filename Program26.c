// Write a program to implement a simple calculator using if-else-if
# include <stdio.h>
int main(){
	int num1,num2,ch;
	printf("Enter the number 1: ");
	scanf("%d",&num1);
	printf("Enter the number 2: ");
	scanf("%d",&num2);
	printf("1. Addition \n2. Subtraction \n3. Multiplication \n4. Division");
	printf("Enter the choice for further calculation (1-4)");
	scanf("%d",&ch);
	if (ch>4 || ch<0){
		printf("The user wanted an Invalid Calculation");
	}else{
		if (ch==1){
			printf("Addition of two numbers is: %d",num1+num2);			
		}else if (ch==2){
			if (num1>num2){
				printf("Subtraction of two numbers is: %d",num1-num2);
			}else{
				printf("Subtraction of two numbers is: %d",num2-num1);
			}
		}else if (ch==3){
			printf("Multiplication of two numbers is: %d",num1*num2);
		}else if (ch==4){
			printf("Division of two numbers is: \n");
			if (num1>num2){
				printf("Quotient: %d \n",num1/num2);
				printf("Remainder: %d \n",num1%num2);
			}else{
				printf("Quotient: %d \n",num2/num1);
				printf("Remainder: %d \n",num2%num1);
			}
		}
	}
	return 0;
}
