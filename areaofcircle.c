#include<stdio.h>
//area of circle
int main ()
{
    float radius,area;
    printf("Enter the radius:");
    scanf("%f",& radius);
    area = 3.14 * radius * radius;
    printf("The area is %f",area);
    return 0;
}