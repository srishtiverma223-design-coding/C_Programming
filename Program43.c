/* Write a program to check whether a character is a vowel, consonant, digit, or special character. */
#include <stdio.h>
int main(){
	char ch;
	printf("Enter the character: ");
	scanf("%c",&ch);
	if (ch>='A' && ch<='Z' || ch>='a' && ch<='z'){
		if(ch=='A'||ch=='a'||ch=='E'||ch=='e'||ch=='I'||ch=='i'||ch=='O'||ch=='o'||ch=='U'||ch=='u'){
			printf("Vowels");
		}else{
			printf("Consonants");
		}
	}else if(ch>='0' && ch<='9'){
		printf("Digits");
	}else{
		printf("Special Characters");
	}
	return 0;
}
