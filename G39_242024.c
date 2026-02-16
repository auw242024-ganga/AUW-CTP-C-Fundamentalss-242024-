#include<stdio.h>
#include<cs50.h>
int main(void)
{
    int arr[5];
    int sum=0;
    float average;
    for (int i=0; i<5; i++)
    {
        arr[i] = get_int ("Enter an integer: ");
    }
    for (int j=0; j<5; j++)
    {
         sum+=arr[j];
    }
        average= sum/5.0;
        printf("Average = %.2f\n", average);
        return 0;
}
