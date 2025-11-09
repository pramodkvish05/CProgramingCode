#include<stdio.h>
int main()
{
    int x;
    printf("Enter the number x : ");
    scanf("%d",&x);
    if(x>=0)
    printf("%d",x);
    if (x<0) {
        x=x*(-1);
        printf("absolute value is %d",x);
    }    
    return 0;

}