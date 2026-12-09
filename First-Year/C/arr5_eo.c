#include<stdio.h>
int main()
{
	int a[10],i,n;
	printf("\n Enter the size of the array: ");
	scanf("%d",&n);
	
	printf("\n Insert the elements in array: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("\n Even numbers are: ");
	for(i=0;i<n;i++)
	{
		if(a[i]%2==0)
		printf("\t %d",a[i]);
	}
	printf("\n Odd numbers are: ");
	for(i=0;i<n;i++)
	{
		if(a[i]%2!=0)
		printf("\t %d",a[i]);
	}
	
	return 0;
}
