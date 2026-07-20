/* Write a program to calculate electricity bill according to units consumed
*/
#include <stdio.h>
#define unpr 8
int main(){
	int rea,elec;
	printf("Enter the units: ");
	scanf("%d",&rea);
	elec=unpr*rea;
	printf("The Total Electricity Bill: %d",elec);
	return 0;
}
