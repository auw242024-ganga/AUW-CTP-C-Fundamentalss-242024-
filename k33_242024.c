#include<stdio.h>
#include<cs50.h>

int main(void)
{
    float value = get_float ("Enter temperature: ");
    if (value<20)
    {
        printf("Cold\n");
    }
    else if(value>20 || value<30)
    {
        printf("Warm\n");
    }
    else
    {
        printf("Hot\n");
    }
    return 0;
}
