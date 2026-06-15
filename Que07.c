/*Accept a character from the user.-Write a menu-driven program.*/


#include<stdio.h>

int main()
    {
        char c;
        int choice;

        printf("Enter a character : ");
        scanf("%c",&c);

        printf("Menu : \n1.Print the ASCII value of the character.\n2.Check if the character is vowel or consonant.\n3.Check if the character is in uppercase or lowercase.\n4.Check if the character is a digit.\n5.Check if the character is a special symbol.\n6.Exit");

        printf("Enter your choice : ");

        scanf("%d",&choice);

        switch(choice)
            {
                case 1:
                    printf("The ASCII value of is %d",c);
                break;

                case 2:
                    if(c == 'a'|| c=='A'||c=='e'||c=='E'||c=='i'||c=='I'||c=='o'||c=='O'||c=='u'||c=='U')
                        {
                            printf("%c is a vowel.\n",c);
                        }
                    else
                        {
                            printf("%c is a consonant.\n",c);
                        }
                break;

                case 3:
                        if(c>=65 && c<=90)
                            {
                                printf("the character is in uppercase.\n");
                            }
                        else if(c>=97 && c<=122)
                            {
                                printf("The character is in uppercase.\n");
                            }
                break;

                case 4:
                        if(c>=48 && c<=57)
                            {
                                printf("Character is a digit.\n");
                            }
                break;

                case 5:
                        if(c>=32 && c<=47 || c>=58 && c<=64 || c>=91 && c<=96 || c>=123 && c<=126 )
                            {
                                printf("It's a special symbol.\n");
                            }

                break;

                case 6:
                            printf("Exit.\n");
                break;

                default : 
                            printf("Invalid Number!");



            }

            return 0;


    }

