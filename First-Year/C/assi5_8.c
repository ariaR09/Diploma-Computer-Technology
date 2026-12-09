#include<stdio.h>
int main()
{
	int a=10,b=20;
	int *p1,*p2;
	p1=&a;
	p2=&b;
	
	printf("\n Addition: %d",(*p1)+(*p2));
	printf("\n Subtraction: %d",(*p1)-(*p2));
	printf("\n Multiplication: %d",(*p1)*(*p2));
	printf("\n Division: %d",(*p1)/(*p2));
 return 0;
}
