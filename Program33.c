//Write a program to classify a person is child, teenager, adult, or senior citizen
#include <stdio.h>
int main(){
	int age;
	printf("Enter the age: ");
	scanf("%d",&age);
	if (age>=0 && age<=12){
		printf("The person is Child");
	}else if(age>=13 && age<=19){
		printf("The person is Teenager");
	}else if(age>=20 && age<=64){
		printf("The person is Adult");
	}else if(age>=65){
		printf("The person is Senior Citizen");
	}
	return 0;
}
