#include <stdlib.h>
#include <stdio.h>
#include "readline.h"

#define NAME_LEN 25
#define MAX_PARTS 100

struct part
{
    int number;
    char name[NAME_LEN + 1];
    int on_hand;
    struct part *next;
};

struct part *inventory = NULL;

struct part *find_part(int number);
void insert(void);
void search(void);
void update(void);
void print(void);
void erase(void);

/**
 * Main:Prompts user to enter operation code, calls function
 *      unless user inputs 'q'.
 */

int main(void)
{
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
            insert();
            break;
        case 's':
            search();
            break;
        case 'p':
            print();
            break;
        case 'u':
            update();
            break;
        case 'e':
            erase();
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

struct part *find_part(int number)
{
    struct part *p;
    for (p = inventory; p != NULL && p->number < number; p = p->next)
        ;
    if (p != NULL && p->number == number)
    {
        return p;
    }
    return NULL;
}

/**
 * insert: prompts user for information about new part. If part exists or database is full, prints error
 */

void insert(void)
{
    struct part *cur, *prev, *new_node;

    new_node = malloc(sizeof(struct part));
    if (new_node == NULL)
    {
        printf("Database is full; can't add more parts.\n");
        return;
    }

    printf("Enter part number: ");
    scanf("%d", &new_node->number);

    for (cur = inventory, prev = NULL; cur != NULL && cur->number < new_node->number; prev = cur, cur = cur->next)
        ;
    if (cur != NULL && new_node->number == cur->number)
    {
        printf("Part already exists.");
        free(new_node);
        return;
    }

    printf("Enter part name: ");
    read_line(new_node->name, NAME_LEN);
    printf("Enter quantity on hand: ");
    scanf("%d", &new_node->on_hand);

    new_node->next = cur;
    if (prev == NULL)
    {
        inventory = new_node;
    }
    else
    {
        prev->next = new_node;
    }
}

void erase(void)
{
    struct part *temp;
    while (inventory != NULL)
    {
        temp = inventory->next;
        free(inventory);
        inventory = temp;
    }
}

/**
 * Search:  Prompts user to enter part number, then looksu p part in database. If part exists, print name and quantity.
 *          If not, print error message.
 */
void search(void)
{
    int number;
    struct part *p;

    printf("Enter part number: ");
    scanf("%d", &number);
    p = find_part(number);
    if (p != NULL)
    {
        printf("Part name: %s\n", p->name);
        printf("Quantity on hand: %d\n", p->on_hand);
    }
    else
        printf("Part not found.\n");
}

/**
 * Update: Prompts user to enter a part number. If part# dne, prints error. Else, prompts and updates by change amount.
 */
void update(void)
{
    int number, change;
    struct part *p;
    printf("Enter part number: ");
    scanf("%d", &number);
    p = find_part(number);
    if (p != NULL)
    {
        printf("Enter change in quantity on hand: ");
        scanf("%d", &change);
        p->on_hand += change;
    }
    else
        printf("Part not found.\n");
}

/**
 * Print: prints listing of all parts in the database, showing part number, part name, and quantity on hand.
 */
void print(void)
{
    struct part *p;
    printf("Part Number   Part Name                Quantity on Hand\n");
    for (p = inventory; p != NULL; p = p->next)
    {
        printf("%7d       %-25s%11d\n", p->number, p->name, p->on_hand);
    }
}