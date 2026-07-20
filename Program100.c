#include <stdio.h>
int main(){
	// when p= &a
	printf("p=&a\n");
	int a=10,*p,**q;
	printf("Value of a(a): %d\n",a);
	printf("Address of a(&a): %u\n",&a);
	p=&a;
	printf("Value of a using pointers *p(*p): %d\n",*p);
	printf("Address of p(&p): %d\n",&p);
	printf("Value of p: (p)%u\n",p);
	q=&p;
	printf("Value of q(q): %d\n",q);
	printf("Value of p using q**(*q): %u\n",*q);
	printf("Value of p using q**:(**q) %d\n\n\n",**q);
	
	// when *pt= &x
	printf("*pt=&x\n");
	int x=20,**r;
	int*pt=&x;
	
	printf("Value of x: %d\n",x);
	printf("Address of x: %u\n",&x);
	
	printf("Value of a using pointers (*pt)*p: %u\n",*pt);
	printf("Address of p(&pt): %d\n",&pt);
	printf("Value of p(pt): %d\n\n\n",pt);
	*r=&pt;
	printf("Value of (r): %d\n",r);
	printf("Value of p using q**(*r): %u\n",*r);
	printf("Value of p using q**:(**r) %d\n\n\n",**r);
	printf("%d %u %d",x,*pt,pt);
	printf("\n+ x = *p **r= store value \n+ &x = &p = p = store memory address \n+ &x = p = q = store memory address of x \n+ &p = store memory address of p");
	return 0;
}
