#include<stdio.h>

#define pi3.14159

int main()
{
	float radius, area;
	
	//read radius from user
	printf("enter radius of circle:");
	scanf("%f", &radius);
	
	//pi is a constant whose value remains fixed
	area= pi3* radius* radius;
	
	//display result 
	printf("area of circle=%.2f",area);
	
	return 0;
}
