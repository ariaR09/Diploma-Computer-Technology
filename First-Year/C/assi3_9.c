#include<stdio.h>
struct employee{
	char name[50];
	int age;
	char street[50];
	char city[50];
};
int main()
{
	struct employee e[2];
	int i;
	
	printf("\n Enter employee details: ");
	for(i=0;i<2;i++)
	{
		printf("\n Name: ");
		gets(e[i].name);
		printf("\n Age: ");
		scanf("%d",&e[i].age);
		getchar();
		printf("\n Steet: ");
		gets(e[i].street);
		printf("\n City: ");
		gets(e[i].city);
		printf("\n---------------------------------------\n");
	}
	
	printf("\n Display employee details: ");
	for(i=0;i<2;i++)
	{
		printf("\n Employee %d: %s %d %s %s",i+1,e[i].name,e[i].age,e[i].street,e[i].city);
	}
return 0;
}
