//Write a program to determine whether a student gets a scholarship based on marks and attendance.
#include <stdio.h>
int main(){
	int marks;attend;
	printf("Enter the marks: ");
	scanf("%d",&marks);
	printf("Enter the attendance: ");
	scanf("%d",&attend);
	if (attendance>=75){
		if(marks>=90){
		printf("Scholarship: 50% of Tuition Fee");
	}else if(marks>=80){
		printf("Scholarship: 30% of Tuition Fee");
	}else if(marks>=60){
		printf("Scholarship: 10% of Tuition Fee");
	}else{
		printf("No Scholarship")
	}
		return 0;
}
