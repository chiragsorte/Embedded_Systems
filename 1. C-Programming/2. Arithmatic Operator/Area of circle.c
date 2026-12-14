#include<stdio.h>
float r, area;
int main()
{
	printf("Enter Radius: ");
	scanf("%f", &r);
	
	area = 3.14 *r *r;
	
	printf("Area of circle = %f", area);
}