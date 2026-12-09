#include<stdio.h>
struct customer
{
	long int account_no;
	char name[20];
	float balance;
}c;
int main()
{
	struct customer c;
	printf("\n Enter the account no: ");
	scanf("%ld",&c.account_no);
	printf("\n Enter the name of the customer: ");
	scanf("%s",&c.name);
	printf("\n Enter the balance of the account: ");
	scanf("%f",&c.balance);
	
	printf("\n---Account details---");
	printf("\n Account no: %ld",c.account_no);
	printf("\n Name: %s",c.name);
	printf("\n Balance: %.2f",c.balance);
	
	return 0;
}
