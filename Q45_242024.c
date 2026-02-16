/*Q45. Reverse Array Elements
Take 5 integers as input and store in an array.
Requirements:
• Print array elements in reverse order using loop.
• Do NOT create another array (optional challenge).
Output Example:
Reverse Order: 50 40 30 20 10*/

#include<stdio.h>
#include<cs50.h>
int main(void)
{
    int arr[5];
    for (int i=0; i<5; i++)
    {
        arr[i]= get_int("Enter a number: ");
    }
    printf("Reverse Order: ");
    for (int i=4; i>=0; i-- )
    {
        printf("%d ", arr[i]);
    }
}
