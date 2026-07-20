// Write a program to check whether a character is a lowercase vowel

#include <stdio.h>
int main(){
	char ch;
	printf("Enter the character: ");
	scanf("%c",&ch);
	if(ch>='a' && ch<='z'){
		printf("Lowercase character");
	}else{
		printf("Uppercase character");
	}
	return 0;
}
