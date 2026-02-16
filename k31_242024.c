//grading system elses if ladder
#include<stdio.h>
#include<cs50.h>
int main()
{
    int i;
    do
    {
        i = get_int ("Enter your marks: ");
        if(i==0 || i==100)
        {
            printf("invalid marks, try again!\n");
        }
    }
    while (i==0 || i==100);
    if (i>=80)
    {
        printf("A\n");
    }
    else if(i>=70)
    {
        printf("B\n");
    }
    else if(i>=60)
    {
        printf("C\n");
    }
    else if(i>=50)
    {
        printf("D\n");
    }
    else
    {
        printf("F\n");
    }
    return 0;
}
