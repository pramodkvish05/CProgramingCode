#include<stdio.h>
int main()
 
{
    int a,b,c;
    printf("enter the number a: ");
    scanf("%d",&a);
    printf("enter the number b:");
    scanf("%d",&b);
    printf("enter the number c:");
    scanf("%d",&c);
    if(a>b && a>c){
        if(b>c){
            printf("\n%d,%d,%d",c,b,a);
        }
        else{
            printf("\n%d,%d,%d",b,c,a);
        }
    }
    else if(b>a && b>c){
        if(a>c){
            printf("%d,%d,%d",c,a,b);
        }
        else{
            printf("%d,%d,%d",a,c,b);
        }
    }
    else if (c>a && c>b)
    {
        if(b>a ){
            printf("\n%d,%d,%d",a,b,c);

        }
        else{
            printf("\n%d,%d,%d",b,a,c);
        }
    }
    else{
        printf("\ninvalid input hai laude...!!!!");
    }
    return 0;
    




    }
