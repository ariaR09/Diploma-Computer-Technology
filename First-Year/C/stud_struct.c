#include<stdio.h>
 struct student
 {
 	int roll_no;
 	char name[20];
 	double per;
 }student;
int main()
{
	struct student s1;
	printf("\n Enter the roll no of the student: ");
	scanf("%d",&s1.roll_no);
	
	printf("\n Enter the Name of the student: ");
	scanf("%s",&s1.name);
	
	printf("\n Enter the percentage of the student: ");
	scanf("%lf",&s1.per);
	
	printf("\n ====Student details====");
	printf("\n Roll no: %d",s1.roll_no);
	printf("\n Name: %s",s1.name);
	printf("\n Percenatge: %.2lf %%",s1.per);
	
	return 0;
}
