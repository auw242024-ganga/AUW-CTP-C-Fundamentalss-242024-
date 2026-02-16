#include<stdio.h>
#include<cs50.h>

int main(void)
{
    //largest of two numbers (equal handle)
    int a = get_int("enter a first number: ");
    int b = get_int("enter a second number: ");
    if (a>b)
    {
        printf("%i is greater than %i\n", a, b);
    }
    else if (b>a)
    {
        printf("%i is greater than %i\n", b ,a);
    }
    else
    {
        printf("%i is equal to %i\n", a, b);
    }
    return 0;
}
