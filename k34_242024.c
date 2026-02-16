#include<stdio.h>
#include<cs50.h>
int main()
{
    int i= get_int ("Enter your age: ");
    int a= get_int("enter 1 if u have a citizenship or else 0: ");
        if (i>=18)
        {
             if (a==1)
             {
                printf("Eligible to vote\n");
             }
                else
                {
                printf("Not eligible to vote\n");
                }
        }
        else
        {
            printf("Under age\n");
        }
        return 0;
}
