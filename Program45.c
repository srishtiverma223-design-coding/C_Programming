// Write a program to determine the type of angle (Acute, Right, Obtuse, Straight)
#include <stdio.h>
int main(){
	int ang;
	printf("Enter angle of an object: ");
	scanf("%d",&ang);
	if(ang>0 && ang<90){
		printf("Acute Angle");
	}else if(ang==90){
		printf("Right Angle");
	}else if(ang>90 && ang<180){
		printf("Obtuse Angle");
	}else if(ang==180){
		printf("Straight Angle");
	}
	return 0;
}
