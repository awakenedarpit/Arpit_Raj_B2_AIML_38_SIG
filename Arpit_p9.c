// Program 9 : Calculate Simple Interest


#include<stdio.h>
void main()
{
    float principal_amount , rate , time_ , S_Int ;
    
    printf("Enter Principal Amount :") ;
    scanf("%f",&principal_amount) ;
    
    printf("Enter Rate :") ;
    scanf("%f",&rate) ;
    
    printf("Enter Time Period :") ;
    scanf("%f",&time_) ;
    
    S_Int = (principal_amount * rate * time_) / 100 ;
    
    printf("Simple Interest is : %f" , S_Int) ;
    
}
