#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string text = get_string("İnput: ");

    for(int n = strlen(text); 0 < n; n--)
    {
        printf("%c",text[n-1]);
    }
    printf("\n");

}
