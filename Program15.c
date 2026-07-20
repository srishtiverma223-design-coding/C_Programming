/* Write a program to check whether a given character is an alphabet, digit, or special characters 
*/
#include <stdio.h>
int main(){
	char ch;
	printf("Enter the character/ digit/ special characters: ");
	scanf("%c",&ch);
	if (ch>='A'&& ch<='Z'||ch>='a' && ch<='z'){
		printf("Alphabets");
	}else if (ch>='0' && ch<='9'){
		printf("Digits");
	}else{
		printf("Special Characters");
	}
	return 0;
}
