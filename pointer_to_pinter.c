#include<stdio.h>
int main()
{
	int data,*p,**p1;
	data=10;

	printf("a=%d\n",data);
	p=&data;
	printf("*p=%d\n",*p);
	printf("*p=%d\n",&p);
	p1=&p;

	printf("**p1=%d\n",p1);
}
