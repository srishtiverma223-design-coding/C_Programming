/* Write a program to check whether a number is a multiple of 3 or 7 */
# include <stdio.h>
int main(){
	int num;
	printf("Enter the number: ");
	scanf("%d",&num);
	if (num%3==0 || num%7==0){
		printf("The number is a multiple of 3 or 7");
	}else{
		printf("The number is not a multiple of 3 or 7");
	}
	return 0;
}
