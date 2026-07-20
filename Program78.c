// Write a program to convert the temperature from Faherenheit to Celsius.
#include <stdio.h>
int main(){
	float temf,temc;
	printf("Enter the temperature in Faherenheit: ");
	scanf("%f",&temf);
	temc=((temf-32)*5)/9;
	printf("Temperature in Celsius: %f",temc);
	return 0;
}
