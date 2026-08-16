#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string text = get_string("İnput: ");

    for(int i = 0, n = strlen(text); i < n; i++)
    {
        if (text[i] < 97)
        {
            printf("No\n");
            return 0;
        }
    }

    for(int i = 0, n = strlen(text); i < n-1; i++)
    {
        if (text[i] + 1 != text[i + 1])
        {
            printf("No\n");
            return 0;
        }

    }
    printf("Yes\n");

}
