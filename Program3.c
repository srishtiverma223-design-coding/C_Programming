/* Write a program to check wheather a number is positive, negative or zero */
# include <stdio.h>
int main(){
	int num;
	printf("Enter the number to check: ");
	scanf("%d",&num);
	if (num==0){
		printf("A number is zero");
	}else{
		if (num>0){
			printf("A number is positive");
		}else{
			printf("A number is negative");
		}
	}
	return 0;
}
