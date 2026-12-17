#include<stdio.h>
void to_pointer(int *p1)
{
	int *a=*p1;
	printf("*p1 =%p\n",*p1);
	printf("a=%p\n",a);
	        printf("*a=%d\n",*a);

}
int main()
{
	int a=7;
	int *p=&a;
	printf("p=%p\n",p);
	to_pointer(&p);
}
