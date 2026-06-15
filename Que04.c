/*A program to accept current reading and last reading of electricity of a customer.*/


#include<stdio.h>

int main()
    {
        int CR,LR,unit;
        
        float bill;

        printf("Enter CR  : \nEnter LR : \n");

        scanf("%d%d",&CR,&LR);

        printf("Total units = %d\n",unit=CR-LR);

        if(unit<100)
            {
                printf("Electricity Bill = %.4f",bill=unit*3);
            }
        else if(unit>100 && unit<=200)
            {
                printf("Electricity Bill = %.4f",bill=unit*3.5);
            }
        else if(unit>200 && unit<=350)
            {
                printf("Electricity Bill = %.4f",bill=unit*4);
            }
        else if(unit>350 && unit<=500)
            {
                printf("Electricity Bill = %.4f",bill=unit*4.5);
            }
        else
        
            {
                printf("Electricity Bill = %.4bf",bill=unit*5);
            }

            return 0;


        
    }