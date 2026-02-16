//check even odd and zero
#include<stdio.h>
#include<cs50.h>

int main(void)
{
    int n= get_int ("enter a number: ");
    if (n==0)
    {
        printf("Zero\n");
    }
    else if (n%2==0)
    {
        printf("Even number\n");
    }
    else
    {
        printf("Odd number\n");
    }
    return 0;
}
