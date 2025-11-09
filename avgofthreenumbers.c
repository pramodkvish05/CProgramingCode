#include<stdio.h>
int main ()
{
    float a,b,c,avg;
    printf("enter the number : a"); 
    scanf("%f",&a);
    printf("enter the number : b");
    scanf("%f",&b);
    printf("enter the number : c");
    scanf("%f",&c);
    avg = ( a + b + c ) / 3;
    printf("avg = %.2f",avg);
    return 0;
}