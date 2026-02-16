#include<stdio.h>
#include<cs50.h>

int main(void)
{
    //take char input and print
    char input = get_char ("Enter an alphabet: ");
    printf("The alphabet is %c.\n", input);
    return 0;
}
