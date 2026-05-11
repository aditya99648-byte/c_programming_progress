#include <stdio.h>

int main()
{
    int age = 65;

    if (age > 60)
    {
        printf(" You are driving and you are a seniour citizion");
    }
    // when the first statement is true age > 60,so it written the line and ignore all lower statements otherwise check other ststement .
    //  This is the use of else if.
    else if (age > 18)
    {
        printf("you can drive");
    }

    else
    {
        printf("You cannot driving");
    }
    return 0;
}