#include <stdio.h>
#include "readline.h"

#define NAME_LEN 25
#define MAX_PARTS 100

struct part
{
    int number;
    char name[NAME_LEN + 1];
    int on_hand;
};

int find_part(struct part inventory[], int num_parts, int number);
void insert(struct part inventory[], int num_parts);
void search(struct part inventory[], int num_parts);
void update(struct part inventory[], int num_parts);
void print(struct part inventory[], int num_parts);

/**
 * Main:Prompts user to enter operation code, calls function
 *      unless user inputs 'q'.
 */

int main(void)
{
    struct part inventory[MAX_PARTS];
    int num_parts = 0;

    char code;
    for (;;)
    {
        printf("Enter operation code: ");
        scanf(" %c", &code);
        while (getchar() != '\n')
            ;
        switch (code)
        {
        case 'i':
            int part_number;

            if (num_parts >= MAX_PARTS)
            {
                printf("Database is full; can't add more parts.\n");
                break;
            }

            printf("Enter part number: ");
            scanf("%d", &part_number);

            if (find_part(inventory, num_parts, part_number) >= 0)
            {
                printf("Part already exists.");
                break;
            }

            inventory[num_parts].number = part_number;
            printf("Enter part name: ");
            read_line(inventory[num_parts].name, NAME_LEN);
            printf("Enter quantity on hand: ");
            scanf("%d", &inventory[num_parts].on_hand);
            num_parts++;
            break;
        case 's':
            search(inventory, num_parts);
            break;
        case 'p':
            print(inventory, num_parts);
            break;
        case 'u':
            int i, number, change;
            printf("Enter part number: ");
            scanf("%d", &number);
            i = find_part(inventory, num_parts, number);
            if (i >= 0)
            {
                printf("Enter change in quantity on hand: ");
                scanf("%d", &change);
                inventory[i].on_hand += change;
            }
            else
                printf("Part not found.\n");
            break;
        case 'q':
            return 0;
        default:
            printf("Illegal Code\n");
        }
        printf("\n");
    }
}

/**
 * Find part:   Looks up part number in inventory array. Returns array index if part number is found.
 */

int find_part(struct part inventory[], int num_parts, int number)
{
    int i;
    for (i = 0; i < num_parts; i++)
    {
        if (inventory[i].number == number)
            return i;
    }
    return -1;
}

/**
 * Search:  Prompts user to enter part number, then looksu p part in database. If part exists, print name and quantity.
 *          If not, print error message.
 */
void search(struct part inventory[], int num_parts)
{
    int i, number;
    printf("Enter part number: ");
    scanf("%d", &number);
    i = find_part(inventory, num_parts, number);
    if (i >= 0)
    {
        printf("Part name: %s\n", inventory[i].name);
        printf("Quantity on hand: %d\n", inventory[i].on_hand);
    }
    else
        printf("Part not found.\n");
}

/**
 * Print: prints listing of all parts in the database, showing part number, part name, and quantity on hand.
 */
void print(struct part inventory[], int num_parts)
{
    int i;
    printf("Part Number   Part Name                Quantity on Hand\n");
    for (i = 0; i < num_parts; i++)
    {
        printf("%7d       %-25s%11d\n", inventory[i].number, inventory[i].name, inventory[i].on_hand);
    }
}