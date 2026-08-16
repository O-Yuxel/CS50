#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int validation(string password);
void makelower(string password);
string conversion(string encrypt, string plaintext);

int main(int argc, string argv[])
{
    if (argc != 2)
    {
        printf("Usage: ./substitution key\n");
        return 1;
    }

    string key = argv[1];
    makelower(key);
    int is_valid = validation(key);

    if (is_valid)
    {
        return 1;
    }

    string plaintext = get_string("plaintext:  ");
    string ciphertext = conversion(key, plaintext);

    printf("ciphertext: %s\n", ciphertext);
    return 0;
}

int validation(string key)
{
    int key_length = strlen(key);
    if (key_length != 26)
    {
        printf("Key must contain 26 characters.\n");
        return 1;
    }

    for (int i = 0; i < key_length; i++)
    {
        if (!isalpha(key[i]))
        {
            printf("Key must only contain alphabetic characters.\n");
            return 1;
        }

        for (int k = i + 1; k < 26; k++)
        {
            if (key[i] == key[k])
            {
                printf("Key must contain each letter exactly once.\n");
                return 1;
            }
        }
    }
    return 0;
}

void makelower(string key)
{
    int key_length = strlen(key);
    for (int i = 0; i < key_length; i++)
    {
        key[i] = tolower(key[i]);
    }
}

string conversion(string encrypt, string plaintext)
{
    int plain_length = strlen(plaintext);
    for (int i = 0; i < plain_length; i++)
    {
        if (!isalpha(plaintext[i]))
        {
            continue;
        }

        else if (isupper(plaintext[i]))
        {
            plaintext[i] = encrypt[plaintext[i] - 'A'];
            plaintext[i] = toupper(plaintext[i]);
            continue;
        }
        plaintext[i] = encrypt[plaintext[i] - 'a'];
    }
    return plaintext;
}
