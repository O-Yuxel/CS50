#include <stdio.h>
#include <cs50.h>

int main(void)
{
    float x = get_int("What's X? ");
    float y = get_int("What's y? ");

    printf("%0.50f\n", x / y);
}
