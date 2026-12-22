//Program 8 : Area of Rectangle

#include<stdio.h>
void main()
{

	float length; 
	float breadth;
	float areaOfRectangle;
	
	printf("\n Enter Length: ");
	scanf("%f",&length);
	printf("\n Enter Breadth: ");
	scanf("%f",&breadth);	
	
	areaOfRectangle= length*breadth ;
	printf("\n Area Of Rectangle is : %f" ,areaOfRectangle);
	
	}