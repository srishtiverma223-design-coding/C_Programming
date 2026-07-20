/* Write a program to calculate employee bonus based on salary slabs */
#include <stdio.h>
int main(){
	int salary;
	printf("Enter the employee salary: ");
	scanf("%d",&salary);
	if (salary<=10000){
		printf("Bonus upto 20%");
	}else if (salary<=20000){
		printf("Bonus upto 15%");
	}else if (salary<=50000){
		printf("Bonus upto 10%");
	}if (salary>50000){
		printf("Bonus upto 5%");
	}
}
