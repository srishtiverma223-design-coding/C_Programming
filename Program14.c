/* Write a program to calculate the grade of a student based on marks
|   Percentage Range 		|   Grade   |
|    91 - 100				|   A1      |
|    81 - 90				|   A2      |
|    71 - 80				|   B1      |
|    61 - 70				|   B2      |
|    51 - 60				|   C1      |
|    41 - 50				|   C2      |
|    31 - 40				|   D       |
|    Below 30				|   E       |
*/
# include <stdio.h>
int main(){
	float sub1,sub2,sub3,sub4,sub5,total,per;
	printf("Enter the marks for subject 1: ");
	scanf("%f",&sub1);
	printf("Enter the marks for subject 2: ");
	scanf("%f",&sub2);
	printf("Enter the marks for subject 3: ");
	scanf("%f",&sub3);
	printf("Enter the marks for subject 4: ");
	scanf("%f",&sub4);
	printf("Enter the marks for subject 5: ");
	scanf("%f",&sub5);
	total=sub1+sub2+sub3+sub4+sub5;
	per=total*100/500;
	if (per<=100 && per>=91){
		printf("Grade: A1");
	}else if (per<=90 && per>=81){
		printf("Grade: A2");
	}else if(per<=80 && per>=71){
		printf("Grade: B1");
	}else if(per<=70 && per>=61){
		printf("Grade: B2");
	}else if(per<=60 && per>=51){
		printf("Grade: C1");
	}else if(per<=50 && per>=41){
		printf("Grade: C2");
	}else if(per<=40 && per>=31){
		printf("Grade: D");
	}else{
		printf("Grade: E (FAIL)");
	}
	return 0;
}
