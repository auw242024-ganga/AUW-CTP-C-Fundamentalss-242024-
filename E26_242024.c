#include<stdio.h>
#include<cs50.h>

int main(void)
{
    //check positive, negative or zero
    int i = get_int ("enter a number: ");
    if (i>0)
    {printf("Positive\n");}
    else if(i<0)
    {
        printf("Negative\n");
    }
            else
            {
            printf("Zero\n");
            }
            return 0;
}
