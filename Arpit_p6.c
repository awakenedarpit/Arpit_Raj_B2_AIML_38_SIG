//Program 6 : Find Quotient and Remainder


#include<stdio.h>
void main()
{
	int a;
	int b;
	int c;
	int d;
	
	printf("\nEnter the value of a :");
	scanf("%d",&a);
	printf("\nEnter the value of b :");
	scanf("%d",&b);
	
	c=a/b;
	d=a%b ;
	
	printf("\n\nThe Value of a is :%d",a);
	
	printf("\n\nThe Value of b is :%d",b);
	
	printf("\n\nQuotient of a / b is :%d",c);
    printf("\n\nRemainder of a / b is :%d",d);

	
}