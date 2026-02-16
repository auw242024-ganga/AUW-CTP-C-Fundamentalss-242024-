#include <stdio.h>
#include <cs50.h>
int main(void)
{
    int i= get_int("Enter a year: ");

        if(i==0)
        {
            printf("Invalid year, try again!");
        }
   else
   {
    if (i%400==0)
    {
        printf("Leap year\n");
    }
    else if (i%100==0)
    {
        printf("Not a leap year\n");
    }
    else if (i%4==0)
    {
        printf("leap year");
    }
    else
    {
        printf("Not a Leap Year\n");
    }
   }
   return 0;
}
