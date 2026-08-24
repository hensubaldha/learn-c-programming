#include<stdio.h>

int main()
{
	//declare variables
	float principal, rate, time, simplelnterest;
	
	//read input bvalues
	printf("enter principal amount:");
	scanf ("%f", &rate);
	
	printf("enter time (yares):");
	scanf("%f", &time);
	
	//calculate simple interest
	simplelnterest = (principal* rate* time)/100;
	 
	//display result
	printf("simple interest = %.2f",simplelnterest);
	
	return 0;
}
