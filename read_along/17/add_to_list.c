#include <stdlib.h>

struct node
{
    int value;
    struct node *next;
};

struct node *add_to_list(struct node *list, int n)
{
    struct node *new_node;
    new_node = malloc(sizeof(struct node));
    if (new_node == NULL)
    {
        printf("Error: malloc failed in add_to_list\n");
        exit(EXIT_FAILURE);
    }
    new_node->value = n;
    new_node->next = list;
    return new_node;
}

struct node *read_numbers(void)
{
    struct node *first = NULL;
    int n;

    printf("Enter a series of integers (0 to terminate): ");
    for (;;)
    {
        scanf("%d", &n);
        if (n == 0)
        {
            return first;
        }
        first = add_to_list(first, n);
    }
}

struct node *search_list(struct node *first, int n)
{
    struct node *p;
    for (p = first; p != NULL; p = p->next)
    {
        if (p->value == n)
        {
            break;
        }
    }
    return p;
}

struct node *search_list_list(struct node *list, int n)
{
    for (; list != NULL; list = list->next)
    {
        if (list->value == n)
        {
            return list;
        }
    }
    return NULL;
}

struct node *search_list_for(struct node *list, int n)
{
    for (; list != NULL && list->value != n; list = list->next)
        ;
    return list;
}

struct node *search_list_while(struct node *list, int n)
{
    while (list != NULL && list->value != n)
    {
        list = list->next;
    }
    return list;
}

struct node *delete_from_list(struct node *list, int n)
{
    struct node *cur, *prev;

    for (cur = list, prev = NULL; cur != NULL && (*cur).value != n; prev = cur, cur = cur->next)
        ;
    if (cur == NULL)
    {
        return list;
    }
    if (prev == NULL)
        list = cur->next;
    else
    {
        prev->next = cur->next;
    }
    free(cur);
    return list;
}