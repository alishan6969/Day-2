#include<stdio.h>
int main()
{
	int a=10,b=15;
	
	printf("Before : a=%d,b=%d\n",a,b);
	
	a=a+b;
	b=a-b;
	a=a-b;
	
	printf("After: a=%d,b=%d\n",a,b);
	
	return 0;
}
