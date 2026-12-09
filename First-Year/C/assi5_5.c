#include<stdio.h>
int main()
{
	int a,b,x,y,*p1,*p2;
	x=10;
	y=20;
	p1=&x;
	p2=&y;
	a=(*p1)*(*p2)+20;
	b=(*p1)*(*p2)-20;
	printf("\n x=%d y=%d",x,y);
	printf("\n a=%d b=%d",a,b);
	return 0;
	
}
