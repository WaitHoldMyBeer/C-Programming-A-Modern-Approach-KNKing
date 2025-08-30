#include <stdlib.h>
#include <stdio.h>
#include <string.h>

struct node
{
    int value;
    struct node *next;
};

void *myalloc(int n)
{
    void *p = malloc(n);
    if (p == NULL)
    {
        printf("---No Space for Malloc");
    }
    return p;
}

char *duplicate(char *str)
{
    char *p;

    p = malloc(strlen(str) + 1);
    if (p == NULL)
        return p;
    strcpy(p, str);
    return p;
}

int *create_array(int n, int initial_value)
{
    int *p = malloc(sizeof(int) * n);
    if (p == NULL)
    {
        return p;
    }
    for (int i = 0; i < n; i++)
    {
        p[i] = initial_value;
    }
    return p;
}

int main(void)
{
    struct node *p, *first, *q;

    for (p = first; p != NULL; p = q)
    {
        q = p->next;
        free(p);
    }
}