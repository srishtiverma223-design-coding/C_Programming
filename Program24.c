//Write a program to determine if a person is eligible for a loan

#include <stdio.h>
int main(){
	int age,salary;
	printf("Enter the age: ");
	scanf("%d",&age);
	printf("Enter the salary: ");
	scanf("%d",&salary);
	if(age>=21 && salary>=25000){
		printf("You are eligible for a loan");
	}else{
		printf("You are not eligible for a loan");
	}
	return 0;
}
