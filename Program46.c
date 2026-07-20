//Write a program to check student is either pass, fail or supply
#include <stdio.h>
int main(){
	int per;
	printf("Enter the percentage: ");
	scanf("%d",&per);
	if(per<=40){
		printf("Supply");
	}else if(per>=41){
		printf("Pass");
	}else{
		printf("Fail");
	}
	return 0;
}
