// Write a program to find the greatest among three numbers using nested if
# include <stdio.h>
int main(){
	int num1,num2,num3;
	printf("Enter the number 1: ");
	scanf("%d",&num1);
	printf("Enter the number 2: ");
	scanf("%d",&num2);
	printf("Enter the number 3: ");
	scanf("%d",&num3);
	if (num1>num3 || num2>num3){
		if (num1>num2){
			printf("Number 1 is greater among all three numbers");		
		}else{
			printf("Number 2 is greater among all three numbers");
		}
	}else{
		printf("Number 3 is greater among all three numbers");
	}
	return 0;
}
