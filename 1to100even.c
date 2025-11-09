// #include<stdio.h>
// int main()
// {
//     int n;
//     printf("Enter the number n");
//     scanf("%d", &n);

//     for(int i=2; i<=n; i=i+2) 
//     {
//     printf("%d\n", i);
//     }
// }
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number n");
    scanf("%d", &n);

    for(int i=1; i<=n; i++) 
   if(i%2==0)
    {
    printf("%d\n", i);
    }
}