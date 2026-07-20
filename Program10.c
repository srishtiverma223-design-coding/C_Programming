/* Write a program to check whether a character is uppercase or lowercase */

# include <stdio.h>
int main(){
	int ch;
	printf("Enter the character: ");
	scanf("%d",&ch);
	printf(ch);
	if(ch>=65 || ch<91){
		printf("A character is uppercase");
	}else{
		printf("A character is lowercase");
	}
	return 0;
}
