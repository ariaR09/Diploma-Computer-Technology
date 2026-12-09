#include<stdio.h>
int fact(int n)
{
	int i,fact=1;
	for(i=1;i<=n;i++)
	{
		fact=fact*i;
	}
	return (fact);
}
int main()
{
	int n=5;
	printf("\n Factrial of the number: %d",fact(n));
	return 0;
}
