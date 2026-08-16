#include <cs50.h>
#include <stdio.h>

int pheight(void);
void pyramid(int);
void row(int, int);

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

void pyramid(int tallf)
{
    int hashes = 1;
    int spaces = tallf - 1;

    while (tallf > 0)
    {
        row(spaces, hashes);
        spaces--;
        tallf--;
        hashes++;
    }
}

void row(int spaces, int hashes)
{
    for (int i = 0; i < spaces; i++)
    {
        printf(" ");
    }

    for (int j = 0; j < hashes; j++)
    {
        printf("#");
    }

    printf("  ");

    for (int k = 0; k < hashes; k++)
    {
        printf("#");
    }
    printf("\n");
}
