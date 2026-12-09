#include<stdio.h>
int main()
{
	int a[5],i,sum=0;
	printf("\n Enter 5 elements in array: ");
	 for(i=0;i<5;i++)
	  {
	  	scanf("%d",&a[i]);
	  }
	  
	printf("\n Display elements: ");
	for(i=0;i<5;i++)
	 {
	 	printf("\t %d",a[i]);
	 	sum=sum+a[i];
	 }
	 
	 printf("\n Sum of array elements is: %d",sum);
 return 0;
}
