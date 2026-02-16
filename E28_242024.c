//if number is in range 1-100
#include<stdio.h>
#include<cs50.h>
int main(void)
{
    int num = get_int ("enter a number: ");
    if (num>=1 && num<=100)
    {
        printf("it is in range\n");
    }
    else
    {
        printf("Not in the range\n");
    }
    return 0; 
}
