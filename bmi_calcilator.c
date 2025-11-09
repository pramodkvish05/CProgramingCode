#include<stdio.h>
int main ()
{
    int age;
    float bmi;
    printf("enter the age : ");
    scanf("%d",& age);
    printf("Enter the bmi: ");
    scanf("%f",& bmi);
    if(age>=18 && bmi>=18.5  && bmi<=24)
    {
        printf("\nPerson is perfectly fit");
    }
    else if(bmi>=25 && bmi<=30)
    {
        printf("\ncase of obesity");
    }
    else if(age<=17 )
    {
        printf("\nCHILD");
    }
    else
    {
        printf("\n Extreme obesity");
    }
    return 0;

}