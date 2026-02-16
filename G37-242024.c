#include<stdio.h>
#include<cs50.h>
int main(void)
{
    //array input
    int arr[5];
    for(int i=0; i<5; i++)
    {
        arr[i]=get_int("Enter a number: ");
    }
    printf("You entered: ");
    for(int j=0; j<5; j++)
    {
         printf("%d ", arr[j]);
    }
    printf("\n");

    return 0;
}
