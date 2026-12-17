#include<stdio.h>
int main()
{
	 const int a =10,b=36;
	 int *const p=&a;
	//p=&a;
	
	printf("before assign %d\n",a);
	*p=20;
	//p=&b;
	printf("after a assign %d\n",a);
}
