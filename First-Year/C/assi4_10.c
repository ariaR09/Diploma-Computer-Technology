#include<stdio.h>
int fact(int n)
{
	int i;
	if(n==0||n==1)
	  return 1;
	else
	  return n*fact(n-1);
}
int main()
{
	int n=5;
	printf("\n Factorial of %d: %d",n,fact(n));
	return 0;
}
