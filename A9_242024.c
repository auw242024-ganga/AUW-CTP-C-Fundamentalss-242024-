//Take float input and print 2 decimal places.
#include<stdio.h>
#include<cs50.h>
int main(void)
{
    float input = get_float ("Enter a decimal: ");
    printf("The decimal number is %.2f.\n", input);
    return 0;
}
