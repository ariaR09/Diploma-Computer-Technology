#include<stdio.h>
#include<string.h>
int main()
{
	char str[50],rev[50];
	
	printf("\n Enter a string: ");
	gets(str);
	
	strcpy(rev,str);
	strrev(rev);
	if(strcmp(str,rev)==0)
	   printf("\n String is palindrome..");
	else
	   printf("\n String is not palindrom..");
return 0;
}
