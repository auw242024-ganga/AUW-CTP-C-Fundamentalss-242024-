//Q32. Function to add two numbers.
#include<stdio.h>
#include<cs50.h>
int addition (int a, int b)
{
    return a+b;
}

int main(void)
{
    int num1 = get_int ("Enter a number: ");
    int num2 = get_int ("Enter a number: ");
     int sum = addition (num1, num2);
     printf("Sum is %d\n", sum);

     return 0;
}

