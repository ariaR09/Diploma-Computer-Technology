#include<stdio.h>
int reverse(int);
int reverse(int num)
{
	int rev=0,digit;
	while(num!=0)
	{
		digit=num%10;
		rev=rev*10+digit;
		num=num/10;
	}
	return (rev);
}
int main()
{
	int no;
	printf("\n Enter the 4 digit number: ");
	scanf("%d",&no);
	printf("\n Original number: %d",no);
	printf("\n Reversed number: %d",reverse(no));
	return 0;
}
