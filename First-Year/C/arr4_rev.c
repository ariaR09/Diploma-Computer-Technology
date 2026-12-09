#include<stdio.h>
int main()
{
	int a[10],n,i;
	printf("\n Enter the size of the array: ");
	scanf("%d",&n);
	
	printf("n Insert elements in array: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("\n Array elements are: ");
	for(i=0;i<n;i++)
	{
		printf("\t %d",a[i]);
	}
	printf("\n Array elements in reverse order: ");
	for(i=n-1;i>=0;i--)
	{
		printf("\t %d",a[i]);
	}
	return 0;
}
