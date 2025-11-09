#include<stdio.h>
int main ()
{
    int number;
    printf("Enter the number");
    scanf("%d",&number);
    if(number>30 && number<=100)
    {
        printf("\nStudent is passed");
    }
    else if(number>100)
    {
    printf("\n ERROR");
    }
    else
    {
        printf("\n FAIL in exam");
    }
    return 0;
}
