// Write a program to find a greater between 3 numbers using switch case
#include <stdio.h>
int main(){
	int num1,num2,num3,ca;
	printf("Enter the number 1: ");
	scanf("%d",&num1);
	printf("Enter the number 2: ");
	scanf("%d",&num2);
	printf("Enter the number 3: ");
	scanf("%d",&num3);
	ca=(num1>num2 && num1>num3)?1:(num2>num1 && num2>num3)?2:3;
	switch(ca){
		case 1:
			printf("Number 1 is greater");
			break;
		case 2:
			printf("Number 2 is greater");
			break;
		case 3:
			printf("Number 3 is greater");
			break;
	}
	return 0;
}
