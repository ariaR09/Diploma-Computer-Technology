#include<stdio.h>
int main()
{
	int a[4][5], t[5][4],i,j;
	
	printf("\n Enter the elements in matrix: ");
	for(i=0;i<4;i++)
	 {
	 	for(j=0;j<5;j++)
	 	 {
		   scanf("%d",&a[i][j]); 
		 }
	 }
	 
	 for(i=0;i<4;i++)
	  {
	  	for(j=0;j<5;j++)
	  	 {
	  	    t[j][i]=a[i][j];	
		 }
	  }
	
	printf("\n Transpose of matrix:\n ");
	for(i=0;i<5;i++)
	 {
	 	for(j=0;j<4;j++)
	 	 {
	 	   printf("\t %d",t[i][j]);	
		 }
		 printf("\n");
	 }
	 return 0;
}
