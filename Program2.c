/* Program 2
Write a program to take inputs of two numbers from the user and add them.
 */
# include <stdio.h>
int main(){
	float num1,num2,sum;
	printf("Enter the value of num1: ");
	scanf("%f",&num1);
	printf("Enter the value of num2: ");
	scanf("%f",&num2);
	sum=num1+num2;
	printf("The sum of two numbers is: %f",sum);
}
