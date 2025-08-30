#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int counter = 0;
    char ch, msg[250];
    printf("Enter message: ");
    while ((ch = getchar()) != '\n')
    {
        msg[counter] = ch;
        counter++;
    }
    printf("In B1FF-speak: ");
    for (int i = 0; i < counter; i++)
    {
        msg[i] = toupper(msg[i]);
        if (msg[i] == 'A')
            msg[i] = '4';
        if (msg[i] == 'B')
            msg[i] = '8';
        if (msg[i] == 'E')
            msg[i] = '3';
        if (msg[i] == 'I')
            msg[i] = '1';
        if (msg[i] == 'O')
            msg[i] = '0';
        if (msg[i] == 'S')
            msg[i] = '5';
        printf("%c", msg[i]);
    }
    printf("!!!!!!!!!!");

    printf("\n");

    return 0;
}