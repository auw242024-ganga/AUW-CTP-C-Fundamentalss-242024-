#include<stdio.h>
#include<cs50.h>

int main(void)
{
    int age;
    do
    {
        age = get_int ("Enter the age: ");
        if (age<=0)
        {
            printf("Invalid age, try again!\n");
        }
    }
    while (age<=0);
    if (age<=12)
    {
        printf("Child\n");
    }
    else if (age<=19)
{
    printf("Teen\n");
}
else if (age<=59)
{
    printf("Adult\n");
}
else
{
    printf("Senior\n");
}
return 0;
}
