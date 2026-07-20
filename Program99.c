#include <stdio.h>
int main(){
	// when p= &a
	printf("p=&a\n");
	int a=10,*p,**q;
	printf("Value of a: %d\n",a);
	printf("Address of a: %u\n",&a);
	p=&a;
	printf("Value of a using pointers *p: %d\n",*p);
	printf("Address of p: %d\n",&p);
	printf("Value of p: %d\n\n\n",p);
	
	
	// when *pt= &x
	printf("*pt=&x\n");
	int x=20;
	int*pt=&x;
	
	printf("Value of x: %d\n",x);
	printf("Address of x: %u\n",&x);
	
	printf("Value of a using pointers *p: %u\n",*pt);
	printf("Address of p: %d\n",&pt);
	printf("Value of p: %d\n\n\n",pt);
	printf("%d %u %d",x,*pt,pt);
	printf("\n+ x = *p = store value \n+ &x = &p = p = store memory address \n+ &x = p = store memory address of x \n+ &p = store memory address of p");
	return 0;
}
