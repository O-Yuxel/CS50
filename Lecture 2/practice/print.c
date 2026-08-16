#include <cs50.h>
#include <stdio.h>

int main(void)
{
    string word = get_string("İnput: ");

    for(int i = 0; word[i] != '\0'; i++)
    {
        printf("%c",word[i]);
    }
    printf("\n");
}
