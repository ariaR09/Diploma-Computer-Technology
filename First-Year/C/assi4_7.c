#include<stdio.h>
int add(int a,int b)
{
	int c;
	c=a+b;
	return (c);
}
int main()
{
	int x=10,y=20;
	printf("\n addition of numbers is : %d",add(x,y));
	return 0;
}
