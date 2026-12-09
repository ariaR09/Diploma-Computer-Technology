#include<stdio.h>
int main()
{
	int a[5],i,sum=0,avg;
	printf("\n Enter 5 elements in array: ");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<5;i++)
	{
		sum=sum+a[i];
	}
	printf("\n Sum of elements: %d",sum);
	avg=sum/5;
	printf("\n Average of elements is: %d",avg);
 return 0;
}
