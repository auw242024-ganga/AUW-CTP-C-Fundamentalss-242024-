#include <stdio.h>
#include <cs50.h>
int main()
{
    //print from 50 to 0 using i-=5
    for (int i=50; i>=0; i-=5)
    {
        printf("%d\n", i);
    }
    return 0;
}
