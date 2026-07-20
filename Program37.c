/* Write  a program to calculate a Insurance Premium Category
# Criteria
1. Age<25? High premium
2. Age 25-50? Medium premium
3. Age>50? Low premium */

#include <stdio.h>
int main(){
	int age;
	printf("Enter the age: ");
	scanf("%d",&age);
	if (age<25){
		printf("High Premium");
	}else if(age>=25 && age<=50){
		printf("Medium Premium");
	}else if(age>50){
		printf("Low Premium");
	}
	return 0;
}
