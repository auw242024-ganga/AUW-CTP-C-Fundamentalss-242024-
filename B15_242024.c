//print numbers from 1 to 19
#include<stdio.h>
#include<cs50.h>
int main(void)
{
    for (int i= 1; i<=20; i++)
    {
        if (i%2!=0)
        {
            printf("%i\n", i);
        }
    }
    return 0;
}
