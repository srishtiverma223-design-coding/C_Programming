/* Write a program to check whether a number is even or odd */
# include <stdio.h>
int main(){
	int num;
	printf("Enter the number to check whether even or odd: ");
	scanf("%d",&num);
	if (num%2==0){
		printf("A number is even");
	}else{
		printf("A number is odd");
	}
	return 0;
}
