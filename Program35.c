//Write a program to find the middle value among three numbers
# include <stdio.h>
int main(){
	int num1,num2,num3;
	printf("Enter the num 1: ");
	scanf("%d",&num1);
	printf("Enter the num 2: ");
	scanf("%d",&num2);
	printf("Enter the num 3: ");
	scanf("%d",&num3);
	if (num1>num2 && num1<num3||num1>num3 && num1<num2){
		printf("The num 1 is the middle value among all three numbers");
	}else if (num2>num1 && num2<num3||num2<num1 && num2>num3){
		printf("The num 2 is the middle value among all three numbers");
	}else{
		printf("The num 3 is the middle value among all three numbers");
	}
	return 0;
}
