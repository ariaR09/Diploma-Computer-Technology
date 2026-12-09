#include<stdio.h>
int main()
{
	int a[5],i;
	printf("\n Enter 5 elements in array: ");
	 for(i=0;i<5;i++)
	  {
	  	scanf("%d",&a[i]);
	  }

	printf("\n Even elements are: ");
	for(i=0;i<5;i++)
	 {
	 	if(a[i]%2==0)
	 	 printf(" \t %d",a[i]);
	 }
	
	printf("\n Odd elements are: ");
	 for(i=0;i<5;i++)
	  {
	  	if(a[i]%2!=0)
	  	  printf(" \t %d",a[i]);
	  }
  return 0;
}
