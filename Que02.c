/*A program to accept three numbers & check whether the first is in between the other two numbers.*/

#include<stdio.h>
int main()
{
    int a,b,c;

    printf("Enter any three numbers : ");
    scanf("%d%d%d",&a,&b,&c);

    if(a>b && a<c)
        {
            printf("%d is between %d and %d",a,b,c);

        }
    else
        {
              printf("%d is not between %d and %d",a,b,c);


        }

        return 0;

    

}