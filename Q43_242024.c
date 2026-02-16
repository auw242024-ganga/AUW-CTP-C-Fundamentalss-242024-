/*Store 3 names using an array of strings.
Requirements:
• Create array to store 3 words (names).
• Take input for each name using loop.
• Print all names one per line.*/

#include<stdio.h>
#include<cs50.h>

int main(void)

{
    string arr[3];

    for(int i=0; i<3; i++)
    {
        arr[i] = get_string("Enter a name: ");
    }

    printf("Names: \n");

    for(int i=0; i<3; i++)
    {
    printf("%s\n", arr[i]);
    }
    return 0;
}
