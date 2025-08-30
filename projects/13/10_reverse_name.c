#include <stdio.h>
#include <string.h>

void reverse_name(char *name);

int main(void)
{
    char last, ch;
    char full_name[100];

    printf("Enter a first and last name: ");
    gets(full_name);
    reverse_name(full_name);
    printf("%s", full_name);
}

void reverse_name(char *name)
{

    char last[100];
    char first;
    char *p = name;
    char *l = last;

    while (*p++ == ' ')
        ;
    p--;        // now at first letter of first name
    first = *p; // assigned first letter to first;
    while (*p++ != ' ')
        ;
    while (*p++ == ' ')
        ;
    p--; // now at first letter of last name
    while ((*(l++) = *p++) != ' ')
        ; // assigned last name to last
    l--;
    *l = 0;
    strcpy(name, last);
    strcat(name, ", ");

    p = name + strlen(name);
    *p = first;
    p++;
    *p = '.';
    p++;
    *p = 0;
}