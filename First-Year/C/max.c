#include<stdio.h>
int main()
{
	int a[10],i,n,max,min;
	printf("\n Enter the isze of the array: ");
	scanf("%d",&n);
	printf("\n insert the elements in array: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	max=min=a[0];
	for(i=1;i<n;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
		}
	}
	printf("\n Maximum number is: %d",max);
	
	for(i=1;i<n;i++)
	{
		if(a[i]<min)
		{
			min=a[i];
		}
	}
	printf("\n Minimum number is: %d",min);
	return 0;
}
