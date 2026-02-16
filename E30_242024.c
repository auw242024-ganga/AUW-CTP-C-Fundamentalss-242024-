#include<stdio.h>
#include<cs50.h>
int main(void)
{
    int a = get_int ("enter a first number: ");
    int b = get_int ("enter a second number: ");
    int c= get_int ("enter a third number: ");
    if (a>b&& a>c)
    {
        printf("%d is greater than %d and %d.\n", a, b,c);
    }
    else if (b>a && b>c)
    {
        printf("%d is greater than %d and %d.\n", b, a, c);
    }
    else if(c>b && c>a)
    {
        printf("%d is greater than %d and %d.\n", c,b, a);
    }
        else
        {
            printf("all of them are equal.");
        }
        return 0;
    
}
