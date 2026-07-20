// Write a program to find the second largest among three numbers
# include <stdio.h>
int main(){
	int num1,num2,num3;
	printf("Enter the number 1: ");
	scanf("%d",&num1);
	printf("Enter the number 2: ");
	scanf("%d",&num2);
	printf("Enter the number 3: ");
	scanf("%d",&num3);
	if(num1>num2 && num1<num3 || num1<num2 && num1>num3){
		printf("Num 1 is the second largest number among all three numbers");
	}else if(num2>num1 && num2<num3 || num2<num1 && num2>num3){
		printf("Num 2 is the second largest number among all three numbers");
	}else{
		printf("Num 3 is the second largest number among all three numbers");
	}
	return 0;
}
