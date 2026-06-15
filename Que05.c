/*A program to accept a month and year in number. Print the name and number of days of the given month using switch case.*/


#include<stdio.h>

int main()
    {
        int month,year;

        printf("Enter month : \nEnter year : \n");

        scanf("%d%d",&month,&year);


        
        

    

        switch(month)
            {
                case 1:
                    printf("January\n31 days.\n");
                break;


                case 3:
                    printf("March\n31 days.\n");
                break;

                case 4:
                    printf("April\n30 days.\n");
                break;

                case 5:
                    printf("May\n31 days.\n");
                break;

                case 6:
                    printf("June\n30 days.\n");
                break;

                case 7:
                    printf("July\n31 days.\n");
                break;

                case 8:
                    printf("August\n31 days.\n");
                break;

                case 9:
                    printf("September.\n30 days\n");
                break;

                case 10:
                    printf("October\n31 days\n");
                break;

                case 11:
                    printf("November\n30 days\n");
                break;

                case 12:
                    printf("December\n31 days.\n");
                break;

                case 2:
                    if(year % 4 == 0)
                    {
                        printf("February\n29 days.");
                    }
                    else
                        {
                            printf("February\n28 days.");
                        }
                break;

                default : 
                        printf("Invalid number!");



                



            }


            return 0;
    }
    