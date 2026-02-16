//Function to find max of two numbers.
#include<stdio.h>
#include<cs50.h>
void max(int a, int b);

int main(void)
{
   int num1 = get_int ("Enter a number: ");
   int num2 = get_int ("Enter a number: ");
   max(num1, num2);
   return 0;
}

void max(int a, int b)
{
    if (a>b)
    {
        printf("%d is greater.\n", a);
    }
    else
    {
        printf("%d is greater.\n", b);
    }

}
