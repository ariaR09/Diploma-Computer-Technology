#include<stdio.h>
int main()
{
	int a[5],i,min,max;
	printf("\n Enter 5 elements array: ");
	 for(i=0;i<5;i++)
	  {
	  	scanf("%d",&a[i]);
	  }
	
	max=min=a[0];
	 for(i=0;i<5;i++)
	  {
	  	if(a[i]>max)
	  	  max=a[i];
	  	if(a[i]<min)
	  	  min=a[i];
	  }
	printf("\n Maximum number: %d",max);
	printf("\n Minimum number: %d",min);
 return 0;
}
