#include<stdio.h>
struct stud{
	int roll;
	char name[30];
	float per;
};
int main()
{
	struct stud s1;
	struct stud *p;
	p=&s1;
	
	printf("\n Enter roll no: ");
	scanf("%d",&p->roll);
	printf("\n Name: ");
	scanf("%s",&p->name);
	printf("\n Percent: ");
	scanf("%f",&p->per);
	
	printf("\n Display details..");
	printf("\n Roll no: %d",p->roll);
	printf("\n Name: %s",p->name);
	printf("\n Percentage: %.2f",p->per);
	return 0;
}
