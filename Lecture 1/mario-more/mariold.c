#include <cs50.h>
#include <stdio.h>

int pheight(void);
void pyramid(int);

int main(void)
{

    int tall = pheight();
    pyramid(tall);
}

int pheight(void)
{
    int tall;
    do
    {
        tall = get_int("How tall is going to be pyramid? ");
    }
    while (tall <= 0 || tall > 8);
    return tall;
}

void pyramid(int tall)
{
    int n = 1;
    while (tall > 0)
    {
        for (int i = 0; i < tall - 1; i++)
        {
            printf(" ");
        }

        for (int j = 0; j < n; j++)
        {
            printf("#");
        }

        printf("  ");

        for (int k = 0; k < n; k++)
        {
            printf("#");
        }

        printf("\n");

        tall--;
        n++;
    }
}
