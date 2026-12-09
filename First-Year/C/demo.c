#include<stdio.h>
int main()
{
	int a[10],i,n,sum=0;
	printf("\n Enter the number of elements to be entered in array: ");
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
	 printf("\n Sum is=%d",sum);
	 return 0;
}
