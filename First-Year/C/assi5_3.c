#include<stdio.h>
int main()
{
	int a=2,b=3,c=4;
	int *p[3];
	p[0]=&a;
	p[1]=&b;
	p[2]=&c;
	
	printf("\n %d %d %d",*p[0],*p[1],*p[2]);
	return 0;
}
