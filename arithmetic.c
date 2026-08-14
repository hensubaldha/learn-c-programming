#include<stdio.h>

int main()
{
	//declare variables
	int num1, num2; 
	int sum, difference, product, quotient , remainder;
	
	printf("Enter first number:");
	scanf("%d",&num1);          //take input from user
	
	printf("Enter second number:");
	scanf("%d",&num2);
	
	//perform arithmetic operations
	sum = num1+num2;
	difference = num1-num2;
    product = num1*num2;
	quotient = num1 / num2;
	remainder = num1 % num2;
	
	//display results
	printf("\nAddition= %d",sum);
	printf("\nSubtraction= %d",difference);
	printf("\nMultiplication= %d",product);
	printf("\nDivision= %d",quotient);
	printf("\nModulus= %d",remainder);
	
    return 0; //program ends successfully
}
