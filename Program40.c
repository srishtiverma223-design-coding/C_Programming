// Write a program to perform arithmetic operations using switch case.
# include <stdio.h>
int main(){
	int num1,num2,ch;
	printf("Enter the number 1: ");
	scanf("%d",&num1);
	printf("Enter the number 2: ");
	scanf("%d",&num2);
	printf("1. Addition \n2. Subtraction \n3. Multiplication \n4. Division\n");
	printf("Enter the choice in integer: ");
	scanf("%d",&ch);
	switch(ch){
		case 1:
			printf("Addition of two numbers is: %d",num1+num2);
			break;
		case 2:
			printf("Subtraction of two numbers is: ");
			if(num1>num2){
				printf("%d",num1-num2);
			}else{
				printf("%d",num2-num1);
			}
			break;
		case 3:
			printf("Multiplication of two numbers is: %d",num1*num2);
			break;
		case 4:
			printf("Division of two numbers is: \n");
			if(num1>num2){
				printf("Quotient: %d\n",num1/num2);
				printf("Remainder: %d\n",num1%num2);
			}else{
				printf("Quotient: %d\n",num2/num1);
				printf("Remainder: %d\n",num2%num1);
			}
			break;
	}
	return 0;
}
