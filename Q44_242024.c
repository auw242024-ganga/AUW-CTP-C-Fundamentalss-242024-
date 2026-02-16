/*Count Positive Numbers in an Array
Take 5 integers as input and store them in an array.
Requirements:
• Use a loop to check each number.
• Count how many numbers are greater than zero.
• Print total count.
Output Example:
Positive Numbers Count = 3*/

#include<stdio.h>
#include<cs50.h>
int main(void)

{
    int arr[5]= {34, 21, 44, 65, 78};
    int count=0;

    for(int i=0; i<5; i++)
    {
        if (arr[i]>0)
        {
            count++;
        }
    }
    printf("Positive Numbers count= %d\n", count);
        return 0;
}
