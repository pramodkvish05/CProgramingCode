#include<stdio.h>
void main (void)
{
    int n;
    printf("\nEnter the number n");
    scanf("%d",&n);
    if(n%2==0)
    {
        printf("\n Given number is Even");
    }
    else{
        printf("\ngiven number is odd");    
        printf("\n next consecutive no is %d",n+1);
    }

}