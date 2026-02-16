//print even numbers from 2 to 20
#include<stdio.h>
#include<cs50.h>

int main(void)
{
    int i;
    for (i=1; i<=20; i++)
    {
        if(i%2==0)
        {
            printf("%d\n", i);
        }
    }
    return 0;
}

