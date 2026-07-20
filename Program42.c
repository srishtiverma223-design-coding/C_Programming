// Write a program to determine whether a person is eligible for driving license
#include <stdio.h>
int main(){
	int age;
	printf("Enter the age: ");
	scanf("%d",&age);
	if (age>=18){
		printf("A person is eligible for driving license");
	}else{
		printf("A person is not eligible for driving license");
	}
	return 0;
}
