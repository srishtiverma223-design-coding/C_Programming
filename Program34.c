// Write a program to check whether three sides can form a valid triangle
#include <stdio.h>
int main(){
	int sa,sb,sc,sum;
	printf("Enter the side 1 of a triangle: ");
	scanf("%d",&sa);
	printf("Enter the side 2 of a triangle: ");
	scanf("%d",&sb);
	printf("Enter the side 3 of a triangle: ");
	scanf("%d",&sc);
	sum=sa+sb+sc;
	if(sum==180){
		printf("An Valid Triangle");
	}else{
		printf("An Invalid Triangle");
	}
	return 0;
}
