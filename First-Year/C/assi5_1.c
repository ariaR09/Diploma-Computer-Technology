#include<stdio.h>
int main()
{
	int a[3]={10,20,30};
	int *p=a;
	printf("\n %d",*p);
	
	p++;
	printf("\n %d",*p);
	
	p--;
	printf("\n %d",*p);
	
	p=p+2;
	printf("\n %d",*p);
	
	p=p-1;
	printf("\n %d",*p);
	
	return 0;
}
