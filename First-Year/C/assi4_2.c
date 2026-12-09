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
	float radius;
	printf("\n Enter the radius: ");
	scanf("%f",&radius);
	printf("\n Area of circle: %.2f",area(radius));
	return 0;	
}
