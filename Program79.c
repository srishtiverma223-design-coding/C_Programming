// Write a program to convert the temperature from Celsius to Faherenheit.
#include <stdio.h>
int main(){
	float temf,temc;
	printf("Enter the temperature in Celsius: ");
	scanf("%f",&temc);
	temf=(temc*1.8)+32;
	printf("Temperature in Faherenheit: %f",temf);
	return 0;
}
