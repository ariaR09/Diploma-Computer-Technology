#include<stdio.h>
#include<math.h>
int main()
{
	int power,base;
	printf("\n Enter base: ");
	scanf("%d",&base);
	printf("\n Enter power : ");
	scanf("%d",&power);
	int result=pow(base,power);
	printf("\n Result= %d",result);
	return 0;
}
