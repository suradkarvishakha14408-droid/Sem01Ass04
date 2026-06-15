/*A program to accept marks of 5 subjects of a student. Calculate the average of all marks and display the class */

#include<stdio.h>

int main()
    {
        int m1,m2,m3,m4,m5,avg;

        printf("Enter marks of all 05 subjects : ");

        scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);

        avg = (m1+m2+m3+m4+m5)/5;

        printf("The average of all marks is %d\n",avg);

        if (avg>75) 
            {   
                printf("class = 'Distinction'\n");
            }
        else if (60<=avg<75)
            {
                printf("class = 'A'");
            }          
        else if(50<=avg<60)
            {
                printf("class = 'B'");
            }
        else if(40<=avg<50)
            {
                printf("class = 'C'");
            }
        else if(35<=avg<40)
            {
                printf("class = 'D'");
            }
        else
            {
                printf("class = 'Fail'");
            }



            return 0;

            
            
        
        }
        


        


         