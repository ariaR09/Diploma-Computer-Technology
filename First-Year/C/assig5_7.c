#include<stdio.h>
void change(int *p)
{
	*p=50;
}
int main()
{
	int x=10;
	printf("\n Value before change: %d",x);
	change(&x);
	printf("\n Value after change: %d",x);
	return 0;
}
