#include<stdio.h>
int main()
{
	int a[5],i,j,temp;
	printf("\n Enter 5 elements in array: ");
	 for(i=0;i<5;i++)
	  {
	  	scanf("%d",&a[i]);
	  }
	
	for(i=0;i<5;i++)
	 {
	 	for(j=i+1;j<5;j++)
	 	 {
	 	   if(a[i]>a[j])
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}	
		 }
	 }
	printf("\n Array elements in ascending order: ");
	 for(i=0;i<5;i++)
	 {
	 	printf(" \t %d",a[i]);
	 }
 return 0;
}

