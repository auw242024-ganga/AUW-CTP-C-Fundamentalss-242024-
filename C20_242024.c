//print multiplication table of 5
#include<stdio.h>
#include<cs50.h>
int main(void)
{
    int num=5;
    for (int i=1; i<=10; i++)
    {
        printf("%d*%d=%d\n", num,i,num*i);
    }
    return 0;
}
