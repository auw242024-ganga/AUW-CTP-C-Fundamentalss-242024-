#include<stdio.h>
#include<cs50.h>
int main(void)
{
    //sum of array elements
    int arr[5];
    int sum=0;
    for(int i=0; i<5; i++)
    {
        arr[i] = get_int ("Enter integers: ");
    }

    for (int j=0; j<5; j++)
    {
        sum+=arr[j];
    }
    printf("Sum is %d\n", sum);
    return 0;
}
