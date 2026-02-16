#include<stdio.h>
#include<cs50.h>

int main(void)
{
    /*Create an array of 5 float numbers.
Requirements:
• Declare a float array of size 5.
• Initialize it with any decimal values (example: 2.5, 3.1, 4.8, 1.2, 9.6).
• Use a loop to print all elements.
• Print values with 2 decimal places.*/
float arr[5]= {2.3, 3.1, 4.8, 1.2, 9.6};
printf("Float values:  ");
for (int i=0; i<5; i++)
{
    printf("%.2f ", arr[i]);
}
printf("\n");
return 0;
}
