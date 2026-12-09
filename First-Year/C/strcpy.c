#include<stdio.h>
#include<string.h>
int main()
{
	char str1[50],str2[50];
	printf("\n Enter the first string: ");
	gets(str1);
	
	printf("\nEnter the second string: ");
	gets(str2);
	
	strcpy(str1,str2);
	
	printf("\n First string: %s",str1);
	printf("\n Second string: %s",str2);
	
 return 0;
}
