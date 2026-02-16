#include<stdio.h>
#include<cs50.h>
int main (void)
{
    int arr[5];
    int largest;

    for(int i=0; i<5; i++)
    {
       arr[i]= get_int("Enter an integer: ");
    }
    largest= arr[0];

    for(int i=0; i<5; i++)
    {
        if (arr[i]> largest)
        {
        largest = arr[i];
        }

    }
printf("Largest is %d\n", largest);
return 0;
}
