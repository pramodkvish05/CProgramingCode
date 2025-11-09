#include<stdio.h>
int main ()
{
    int number;
    printf("Enter the number");
    scanf("%d",&number);
    if(number<30)
    {
        printf("\nStudent got C grade and failed in exam");
    }
    if(number>=30 && number<70)
    {
    printf("\n Student got B grade \n keep trying you would reach A grade");
    }
    if(number>=70 && number<90)
    {
        printf("\n Student got A grade in exam\n Keep trying you can reach A+");
    }
    if(number>=90 && number<=100)
    {
    printf("\nstudent got A+ grade in exam");
    }
    else if(number >100 && number<0)
    {
        printf("\n INVALID number");
    }
    return 0;
}
