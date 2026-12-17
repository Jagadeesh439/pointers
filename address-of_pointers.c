#include<stdio.h>
int main()
{
	int a=5;
	int *p,**p1;
	printf("address of &a=%p\n",&a);
	printf("a=%d\n",a);
	p=&a;
	printf("address of p=%p\n",p);
	printf("address of &p=%p\n",&p);
	printf("*p=%d\n",*p);

	p1=&p;

	 printf("address of p1=%p\n",p1);
        printf("address of &p1=%p\n",&p1);
	printf(" value of *p1=%p\n",*p1);
        printf("**p1=%d\n",**p1);

	
}
