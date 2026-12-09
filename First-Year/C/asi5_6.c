#include<stdio.h>
int main()
{
	char a[50];
	char *p;
	int i=0;
	
	printf("\n Enter a string: ");
	gets(a);
	p=a;
	
	while(*(p+i)!=0)//value goes to ith position
	 {
	 	i++;
	 }
	for(i=i-1;i>=0;i--)
	{
		printf("%c",*(p+i));
	}
return 0;
}
