#include <cs50.h>
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

double l_calculate(string text);
double s_calculate(string text);
void find_grade(double L, double S);

int main(void)
{
    string paragraph = get_string("Text: ");
    double Lvalue = l_calculate(paragraph);
    double Svalue = s_calculate(paragraph);
    find_grade(Lvalue, Svalue);
}

double l_calculate(string text)
{
    int total_letters = 0;
    int total_words = 1;
    for (int i = 0, n = strlen(text); i < n; i++)
    {
        if (isalpha(text[i]))
        {
            total_letters++;
        }
        else if (text[i] == ' ')
        {
            total_words++;
        }
    }
    double multi = (double) total_letters / total_words;
    double Lvalue = multi * 100;
    return Lvalue;
}

double s_calculate(string text)
{
    int total_words = 1;
    int total_sentences = 0;
    for (int i = 0, n = strlen(text); i < n; i++)
    {
        if (text[i] == ' ')
        {
            total_words++;
        }
        else if (text[i] == '.' || text[i] == '?' || text[i] == '!')
        {
            total_sentences++;
        }
    }
    double multi = (double) total_sentences / total_words;
    double Svalue = multi * 100;
    return Svalue;
}

void find_grade(double L, double S)
{
    double index = 0.0588 * L - 0.296 * S - 15.8;
    int final_index = round(index);

    if (final_index < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (final_index > 16)
    {
        printf("Grade 16+\n");
    }
    else
    {
        printf("Grade %i\n", final_index);
    }
}
