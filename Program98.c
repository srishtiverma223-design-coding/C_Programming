#include <stdio.h>
int add(int a,int b);
int minus(int a,int b);
int multiply(int a,int b);
int divide(int a,int b);
int add(int a,int b){
	return a+b;}
int minus(int a,int b){
	if(a>b){
		return a-b;
	}else{
		return b-a;
	}
}	
int multiply(int a,int b){
	return a*b;}
int divide(int a,int b){
	if(a>b){
		return a/b;
	}else{
		return b/a;
	}
}
int main(){
	int ch,c,a,b;
	printf("Enter the value 1: ");
	scanf("%d",&a);
	printf("Enter the value 2: ");
	scanf("%d",&b);
	printf("1. Addition \n2. Subtraction \n3. Multiplication \n4. Division\n");
	printf("Enter the choice(1-4):");
	scanf("%d",&ch);
	c=(ch==1)?add():
	(ch==2)?minus():
	(ch==3)?multiply():(ch==4)?divide():printf("Invalid Choice");
	return 0;}
