#include<stdio.h>
int main()
{
	int rollno;
	char grade;
	float marks;
	printf("enter roll number:");
	scanf("%f",&rollno);
	printf("enter marks:");
	scanf("%f",&marks);
	printf("enter grade:");
	
	printf("\n-----student details-----\n");
	printf("roll number : %d\n",rollno);
	printf("marks   :%.2f\n",marks);
	printf("grade   :%c\n",grade);
	return 0;
}
