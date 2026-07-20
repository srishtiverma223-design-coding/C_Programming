/* Write a program to determince admission eligibility based on marks in
three subjects using nested if-else */
#include <stdio.h>
int main(){
	int s1,s2,s3,per;
	printf("Enter the marks of Maths: ");
	scanf("%d",&s1);
	printf("Enter the marks of Physics: ");
	scanf("%d",&s2);
	printf("Enter the marks of Chemistry: ");
	scanf("%d",&s3);
	per=(s1+s2+s3*100)/300;
	if(per>=75){
		if(s1>=65||s2>=55||s3>=50){
			printf("Can approach engineering/ science field");
		}else{
			printf("Can approach specialization course in engineering/ science field");
		}
	}
	
}
