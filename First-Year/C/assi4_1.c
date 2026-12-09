#include<stdio.h>
float area(float);
float area(float r)
{
	float a;
	a=3.14*r*r;
	return a;
}
int main()
{
	float r;
	printf("\n Enter the radius: ");
	scanf("%f",&r);
	printf("\n Area of circle: %.2f",area(r));
	return 0;
}
