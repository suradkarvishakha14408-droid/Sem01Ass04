/*Write a program to find maximum of two numbers. */

#include<stdio.h>
int main()
{
    int a,b;

    printf("Enter any two numbers : \n");
    scanf("%d%d",&a,&b);

    if(a>b)
        {
            printf("%d is maximum.",a);
        }
    else
        {
            printf("%d is maximum.",b);

        }

        return 0;
}