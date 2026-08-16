#include <stdio.h>

int main(void)
{
    const int n = 3;

    for(int column = 0; column < n; column++)
    {
        for(int row = 0; row < n; row++)
        {
            printf("#");
        }
        printf("\n");


    }
}
