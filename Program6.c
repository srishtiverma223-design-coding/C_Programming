/* Write a program to check whether a person is eligible  to vote (age>=18) */
# include <stdio.h>
int main(){
	int age;
	printf("Enter the age: ");
	scanf("%d",&age);
	if (age>=18){
		printf("The person is eligible to vote");
	}else{
		printf("The person is not eligible to vote");
	}
	return 0;
}
