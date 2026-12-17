#include<stdio.h>
int main()
{
	const int a=10;
	int *p;
	p=&a;
	printf("before assign %d\n",a);
	*p=12;
	printf(" after assign %d\n",a);
}
