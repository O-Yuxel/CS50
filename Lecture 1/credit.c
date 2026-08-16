#include <cs50.h>
#include <stdio.h>

void card_type(long);
bool checksum(long);
int count_digits(long);
int find_first_two(long);

int main(void)
{
    long cnumber = get_long("Number? ");
    card_type(cnumber);
}

int count_digits(long cnumber)
{
    int digits = 0;
    while (cnumber > 0)
    {
        cnumber /= 10;
        digits++;
    }
    return digits;
}

int find_first_two(long cnumber)
{
    while (cnumber >= 100)
    {
        cnumber /= 10;
    }

    long first_two = cnumber;
    return first_two;
}

bool checksum(long cnumber)
{
    long total = cnumber % 10;
    while (cnumber > 0)
    {
        cnumber /= 10;
        long evens = cnumber % 10;

        evens *= 2;
        total = total + evens / 10;
        total = total + evens % 10;

        if (cnumber > 0)
        {
            cnumber /= 10;
            long odds = cnumber % 10;
            total = total + odds;
        }
    }

    return total % 10 == 0;
}

void card_type(long cnumber)
{
    bool is_valid = checksum(cnumber);
    int digits = count_digits(cnumber);
    int first_two = find_first_two(cnumber);
    int first = first_two / 10;

    if (!is_valid)
    {
        printf("INVALID\n");
        return;
    }

    if (digits == 15 && (first_two == 34 || first_two == 37))
    {

        printf("AMEX\n");
    }

    else if (digits == 16 && (first_two >= 51 && first_two <= 55))
    {

        printf("MASTERCARD\n");
    }

    else if ((digits == 13 || digits == 16) && first == 4)
    {

        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }
}
