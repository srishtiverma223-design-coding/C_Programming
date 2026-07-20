/* Write a program to check whether a year is leap year or not */
# include <stdio.h>
int main(){
	int year;
	printf("Enter the year: ");
	scanf("%d",&year);
	if (year%4==0){
		printf("The %d is a leap year",year);
	}else{
		printf("The %d is not a leap year",year);
	}
	return 0;
}
