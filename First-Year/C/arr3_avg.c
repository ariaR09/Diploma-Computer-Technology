#include<stdio.h>
int main()
{
	int a[10],i,n,sum=0,avg=0;
	printf("\n Enter the size of the array: ");
	scanf("%d",&n);
	printf("\n Insert the elements in array: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		sum=sum+a[i];
	}
	printf("\n The sum of elements in array: %d",sum);
	avg=sum/n;
	printf("\n Average of the elements in array: %d",avg);
	return 0;
}
