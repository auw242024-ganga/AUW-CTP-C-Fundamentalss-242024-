#include <stdio.h>
#include <cs50.h>
void check(int a);
int main(void)
{
    int num= get_int ("Enter a number: ");
    check(num);
    return 0;
}
 void check (int a)
 {
    if (a%2==0)
    {
        printf("It is an even number\n");
    }
    else
    {
        printf("It is an odd number\n");
    }
 }


    //function to check odd or even

