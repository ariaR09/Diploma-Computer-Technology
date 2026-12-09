#include<stdio.h>
int swap(int a,int b)
{
	int temp;
	temp=a;
	a=b;
	b=temp;
	printf("\n Numbers after swapping: %d %d ",a,b);
	return 0;
}
int main()
{
	int x=10,y=20;
	printf("\n Numbers before swapping: %d %d",x,y);
	swap(x,y);
	return 0;
}
