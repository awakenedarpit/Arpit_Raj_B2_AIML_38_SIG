//Program 7 : Swap two numbers using a third variable


#include<stdio.h>
void main()
{
	int a;
	int b;
	int c;

	
	printf("\nEnter the value of a :");
	scanf("%d",&a);
	printf("\nEnter the value of b :");
	scanf("%d",&b);
	
	c=b;
	
	b=a;
	
	a=c ;
	
	printf("\n\nThe Value of a is :%d",a);
	
	printf("\n\nThe Value of b is :%d",b);
	
	

	
}