#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

// functions to get the words for each player
void p1(void);
void p2(void);

// returns the score
int scores(string word);

// varibles that contain the words for the player 1 and 2, assigned later by the p1 and p2
// functions.
char p_one[50];
char p_two[50];

int main(void)
{
    // words for each player
    p1();
    p2();

    if (scores(p_one) > scores(p_two))
    {
        printf("Player 1 wins!\n");
    }

    else if (scores(p_one) < scores(p_two))
    {
        printf("Player 2 wins!\n");
    }

    else
    {
        printf("Tie!\n");
    }
}

// gets the input for player 1, assigns the global variable 'p_one' to an array of only alphabets
// from the input
void p1(void)
{
    int new_l = 0;
    string input = get_string("Player 1: ");

    for (int i = 0, l = strlen(input); i < l; i++)
    {
        if (isalpha(input[i]))
        {

            p_one[new_l] = input[i];
            new_l++;
        }
    }
    for (int i = 0; p_one[i]; i++)
    {
        p_one[i] = tolower(p_one[i]);
    }
    p_one[new_l] = '\0';
}

// gets the input for player 2, assigns the global variable 'p_two' to an array of only alphabets
// from the input
void p2(void)
{
    int new_l = 0;
    string input = get_string("Player 2: ");

    for (int i = 0, l = strlen(input); i < l; i++)
    {
        if (isalpha(input[i]))
        {

            p_two[new_l] = input[i];
            new_l++;
        }
    }

    for (int i = 0; p_two[i]; i++)
    {
        p_two[i] = tolower(p_two[i]);
    }
    p_two[new_l] = '\0';
}

// takes a word and returns an integer of the value of the word
int scores(string word)
{
    int score = 0;

    int list[26] = {
        1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10,
    };

    for (int i = 0, l = strlen(word); i < l; i++)
    {
        score += (int) list[(int) word[i] - 97];
    }
    return score;
}
