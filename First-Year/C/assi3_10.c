#include<stdio.h>
struct stud{
	int roll_no;
	char name[50];
	float per;
};
int main()
{
	struct stud s[5];
	int i;
	
	printf("\n Enter student details: ");
	for(i=0;i<5;i++)
	{
		printf("\n Roll no: ");
		scanf("%d",&s[i].roll_no);
		getchar();
		printf("\n Name: ");
		gets(s[i].name);
		printf("\n Percentage: ");
		scanf("%f",&s[i].per);
		printf("\n----------------------------------------\n");
	}
	
	printf("\n Display student details: ");
	for(i=0;i<5;i++)
	{
		printf("\n Student %d: %d %s %.2f",i+1,s[i].roll_no,s[i].name,s[i].per);
	}
return 0;
}
