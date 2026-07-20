/* Write a program to check whether a triangle is equilateral, isosceles, or scalene */
# include <stdio.h>
int main(){
	float s1,s2,s3;
	printf("Enter the side 1 of a triangle: ");
	scanf("%f",&s1);
	printf("Enter the side 2 of a triangle: ");
	scanf("%f",&s2);
	printf("Enter the side 3 of a triangle: ");
	scanf("%f",&s3);
	if (s1==s2 && s2==s3){
		printf("An Equilateral Triangle ");
	}else if (s1==s2 && s2!=s3 || s1==s3 && s3!=s2){
		printf("An Isosceles Triangle");
	}else{
		printf("An Scalene Triangle");
	}
	return 0;
}
