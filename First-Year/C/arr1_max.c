#include<stdio.h>
int main()
{
	int a[10],i,n,max,min;
	printf("\n Enter the size of the array: ");
	scanf("%d",&n);
	
	printf("\n Insert the elements in array: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("\n Array elements are: ");
	for(i=0;i<n;i++)
	{
		printf("\t %d",a[i]);
	}
	min=max=a[0];
	for(i=1;i<n;i++)
	{
		if(max<a[i])
		max=a[i];
		
		if(min>a[i])
		min=a[i];
	}
	printf("\n The maximum number in array is: %d",max);
	printf("\n The minimum number in array is: %d",min);
	
	return 0;
}
