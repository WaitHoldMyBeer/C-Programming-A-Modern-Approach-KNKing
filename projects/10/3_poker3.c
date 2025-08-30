/* Classifies a poker hand*/
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define NUM_RANKS 13
#define NUM_SUITS 4
#define NUM_CARDS 5

int hand[5][2];
bool straight, flush, four, three;
int pairs;

/*prototypes*/
void read_cards(void);
void analyze_hand(void);
void print_result(void);

int main(void)
{
    for (;;)
    {
        read_cards();
        analyze_hand();
        print_result();
    }
}

void read_cards()
{
    bool card_exists[NUM_RANKS][NUM_SUITS] = {false};
    char ch, rank_ch, suit_ch;
    int rank, suit;
    bool bad_card;
    int cards_read = 0;

    while (cards_read < NUM_CARDS)
    {
        bad_card = false;

        printf("Enter a card: ");

        rank_ch = getchar();
        if (rank_ch == '0')
            exit(EXIT_SUCCESS);
        if (rank_ch >= '2' && rank_ch <= '9')
        {
            rank = rank_ch - '0' - 2;
        }
        else
        {
            switch (rank_ch)
            {
            case 't':
            case 'T':
                rank = 8;
                break;
            case 'j':
            case 'J':
                rank = 9;
                break;
            case 'q':
            case 'Q':
                rank = 10;
                break;
            case 'k':
            case 'K':
                rank = 11;
                break;
            case 'a':
            case 'A':
                rank = 12;
                break;
            default:
                bad_card = true;
            }
        }
        suit_ch = getchar();
        switch (suit_ch)
        {
        case 'c':
        case 'C':
            suit = 0;
            break;
        case 'd':
        case 'D':
            suit = 1;
            break;
        case 'h':
        case 'H':
            suit = 2;
            break;
        case 's':
        case 'S':
            suit = 3;
            break;
        default:
            bad_card = true;
        }

        while ((ch = getchar()) != '\n')
            if (ch != ' ')
                bad_card = true;

        if (bad_card)
            printf("Bad card; ignored.\n");
        else if (card_exists[rank][suit])
            printf("Duplicate card; ignored\n");
        else
        {
            hand[0][cards_read] = rank;
            hand[1][cards_read] = suit;
            card_exists[rank][suit] = true;
            cards_read++;
        }
    }
}
void analyze_hand()
{
    int num_consec = 0;
    int rank, suit, sorted[5];

    straight = false;
    flush = true;
    four = false;
    three = false;
    pairs = 0;

    int the_suit = hand[1][0];
    // check for flush
    for (suit = 1; suit < 5; suit++)
    {
        if (hand[1][suit] != the_suit)
            flush = false;
    }

    for (int i = 0; i < 5; i++)
    {
        sorted[i] = hand[0][i];
    }
    // sort
    for (int i = 0; i < 5; i++)
    {
        int smallest = sorted[i];
        printf("Smallest: %d", smallest);
        int temp;
        for (int j = i + 1; j < 5; j++)
        {
            if (sorted[j] < smallest)
            {
                temp = smallest;
                smallest = sorted[j];
                sorted[j] = temp;
            }
        }
        sorted[i] = smallest;
    }

    printf("\n[");
    for (int i = 0; i < 5; i++)
    {
        printf("%d, ", sorted[i]);
    }
    printf("]\n");

    // check for straight
    rank = 0;
    for (; rank < 5 - 1; rank++)
    {
        if (sorted[rank] + 1 == sorted[rank + 1])
        {
            num_consec++;
        }
    }
    if (num_consec == 4)
    {
        straight = true;
        return;
    }

    num_consec = 0;

    for (rank = 0; rank < 5 - 1; rank++)
    {

        if (sorted[rank] == sorted[rank + 1])
        {
            pairs++;
            rank++;
        }
    }
    for (rank = 0; rank < 3; rank++)
    {
        if (sorted[rank] == sorted[rank + 1] && sorted[rank] == sorted[rank + 2])
        {
            three = true;
            if (rank != 2 && sorted[rank] == sorted[rank + 3])
            {
                four = true;
            }
        }
    }
}

void print_result()
{
    if (straight && flush)
        printf("Straight flush\n");
    else if (four)
        printf("Four of a kind\n");
    else if (three && pairs == 2)
        printf("Full House\n");
    else if (flush)
        printf("Flush\n");
    else if (straight)
        printf("Striaght\n");
    else if (three)
        printf("Three of a kind\n");
    else if (pairs == 2)
        printf("Two pairs\n");
    else if (pairs == 1)
        printf("Pair\n");
    else
        printf("High card\n");

    printf("\n");
}