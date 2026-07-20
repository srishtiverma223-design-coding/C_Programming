/* Write a program to chec whether a numbe lies between 100 and 200 */
# include <stdio.h>
int main(){
	int num;
	printf("Enter the number: ");
	scanf("%d",&num);
	if(num>=100 && num<=200){
		printf("The number lies between 100 and 200");
	}else{
		printf("The number does not lie between 100 and 200");
	}
	return 0;
}
