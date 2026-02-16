//print a inverse triangle
#include <stdio.h>
#include<cs50.h>

int main()
{
    for(int i=5; i>=1; i--)
    {
        for(int j=1; j<=i; j++)
        {
            printf("*");
        }

        printf("\n");
     }
     return 0;

}
