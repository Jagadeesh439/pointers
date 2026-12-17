#include<stdio.h>
int main()
{

	 const int a=10,b=20;;
	const int *p=&a;
	p=&b;
	printf("defore assign %d\n",a);
	//*p=20;
	printf("after assign %d\n",b);
}
