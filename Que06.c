/*Accept two integers x and y as input. Write a menu-driven program*/


#include<stdio.h>

int main()
    {
        int x,y,Menu,Choice;

        printf("Menu : \n1.Minimum of the 2 numbers.\n2.Check if x is divisible by y.\n3.Check if x is equal to y.\n4.Exit.");

        printf("Enter x : \nEnter y : \n");

        scanf("%d%d",&x,&y);

        printf("Enter your Choice : ");

        scanf("%d",&Choice);
        

        switch(Choice)
            {
                case 1:
                    if(x>y)
                        {
                            printf("%d is minimum.\n",y);
                        }
                    else
                        {
                            printf("%d is minimum.\n",x);
                        }

                break;

                case 2:
                    if(x % y == 0)
                        {
                            printf("%d is divisible by %d\n",x,y);
                        }
                    else
                        {
                            printf("%d is not divisible by %d.\n",x,y);
                        }
                break;

                case 3:
                        if(x == y)
                            {
                                printf("%d is equal to %d\n",x,y);
                            }
                        else
                            {
                                printf("%d is not equal to %d.\n",x,y);
                            }

                break;

                case 4:
                            printf("Exit.\n");

                break;
                
                default : 
                            printf("Invalid Number.\n");




            }



            return 0;



        


    }