#include<stdio.h>
#include<string.h>
int main()
{
	char a[50],b[50];
	printf("\n Enter 1st string: ");
	gets(a);
	printf("\n Enter 2nd string: ");
	gets(b);
	
	if(strcmp(a,b)==0)
	  printf("\n Strings are equal..");
	else
	  printf("\n Strings are not equal..");
return 0;
}
