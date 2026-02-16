//print a star triangle
#include<stdio.h>
#include<cs50.h>

int  main(void)
{
    for(int i=1; i<=5; i++)
    {
        for (int j=1; j<=i; j++)
        {
        printf("*");
        }
          printf("\n");
    }

    return 0;
}
