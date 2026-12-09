#include<stdio.h>
int main()
{
	int a[10],i,n,no,flag;
	printf("\n Enter the size of the array: ");
	scanf("%d",&n);
	printf("\n insert the elements in array: ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("\n Enter the number: ");
	scanf("%d",&no);
	for(i=0;i<n;i++)
	{
		if(a[i]==no)
		{
			flag=1;
			break;
		}
		
		else
		{
			flag=0;
		}
	}

	/*for(i=0;i<n;i++)
	{
		if(a[i]!=no)
		{
			flag=0;
			break;
		}
	}*/
	if(flag==1)
	{
		printf("\n The number is found!!");
	}
	else
	printf("\n The number is not found!!");
	return 0;
}
