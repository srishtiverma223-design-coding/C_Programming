// Write a program to find the maximum among four numbers
# include <stdio.h>
int main(){
	int num1,num2,num3,num4;
	printf("Enter the num 1: ");
	scanf("%d",&num1);
	printf("Enter the num 2: ");
	scanf("%d",&num2);
	printf("Enter the num 3: ");
	scanf("%d",&num3);
	printf("Enter the num 4: ");
	scanf("%d",&num4);
	if (num1>num2 && num1>num3 && num1>num4){
		printf("The num 1 is the largest among all four numbers");
	}else if (num2>num1 && num2>num3 && num2>num4){
		printf("The num 2 is the largest among all four numbers");
	}else if (num3>num1 && num3>num2 && num3>num4){
		printf("The num 3 is the largest among all four numbers");
	}else{
		printf("The num 4 is the largest among all four numbers");
	}
	return 0;
}
