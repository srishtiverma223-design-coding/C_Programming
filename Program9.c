/* Write a program to check whether a character is a vowel or consonant */

# include <stdio.h>
int main(){
	char ch;
	printf("Enter the character: ");
	scanf("%c",&ch);
	if (ch>='a' && ch<='z'||ch>='A' && ch<='Z'){
		if (ch=='A'||ch=='a'||ch=='E'||ch=='e'||ch=='I'||ch=='i'||ch=='O'||ch=='o'||ch=='u'||ch=='U'){
			printf("Vowels");
		}
		else{
			printf("Consonants");
		}
	}
	return 0;
}
