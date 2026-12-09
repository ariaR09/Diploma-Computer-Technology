#include<stdio.h>
#include<string.h>
int main()
{
	char str1[50];
	printf("\n Enter the string: ");
	gets(str1);
	
	strrev(str1);
	printf("\n Reversed string: %s",str1);
	
  return 0;
}
