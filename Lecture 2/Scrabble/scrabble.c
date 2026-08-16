#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int calculate(string word);
void choose_winner(int player1, int player2);
int score_scale[26] = {1, 3, 3, 2,  1, 4, 2, 4, 1, 8, 5, 1, 3,
                       1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

int main(void)
{
    string answer1 = get_string("Player1: ");
    string answer2 = get_string("Player2: ");

    int player1_score = calculate(answer1);
    int player2_score = calculate(answer2);

    choose_winner(player1_score, player2_score);
}

int calculate(string word)
{
    int players_score = 0;

    for (int i = 0, n = strlen(word); i < n; i++)
    {
        char letter = tolower((unsigned char) word[i]);
        if isalpha (letter)
        {
            players_score += score_scale[letter - 'a'];
        }
    }
    return players_score;
}

void choose_winner(int player1, int player2)
{
    if (player1 > player2)
    {
        printf("Player 1 wins!\n");
    }
    else if (player1 < player2)
    {
        printf("Player 2 wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }
}
