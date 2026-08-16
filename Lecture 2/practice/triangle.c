#include <cs50.h>
#include <stdio.h>

bool valid_triangle(float a, float b, float c);

int main(void)
{

}


bool valid_triangle(float a, float b, float c)
{
    if ((a <= 0) || (b <= 0) || (c <= 0))
    {
        return False;
    }
    else if ((a => b+c) && (b => a+c) && (c => b+a))
    {
        return False;
    }
    retun True;
}
