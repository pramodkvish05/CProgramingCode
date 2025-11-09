#include<stdio.h>
int main()
{
    char ch;
    printf("Enter the character");
    scanf("%d",&ch);
    if(ch>='A' && ch<='Z')
    {
    printf("\nGiven character is Upperr case");
    }
        else if(ch>='a' && ch<='z')
    {
        printf("\nGiven character is lower case");
    }
}