/*Write a program to check the co-ordinate point x and y are lies in which quadrant
first=++
second=-+
third=--
forth=+- */
#include <stdio.h>
int main(){
	int x,y;
	printf("Enter the x coordinate: ");
	scanf("%d",&x);
	printf("Enter the y coordinate: ");
	scanf("%d",&y);
	if(x>0 && y>0){
		printf("Co-ordinate points lie in first quadrant");
	}else if(x<0 && y>0){
		printf("Co-ordinate points lie in second quadrant");
	}else if(x<0 && y<0){
		printf("Co-ordinate points lie in third quadrant");
	}else if(x>0 && y<0){
		printf("Co-ordinate points lie in fourth quadrant");
	}
	return 0;
}
