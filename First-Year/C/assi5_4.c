#include<stdio.h>
int main()
{
	int a[5]={10,20,30,40,50};
	int *p;
	int sum=0,i;
	p=a;
	
	 for(i=0;i<5;i++)
	 {
	 	sum=sum+*(p+i);
	 }
	 printf("\n Sum= %d",sum);
	return 0;
}
