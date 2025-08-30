#include <stdio.h>

int main(void)
{
    int area, telephone, line;

    printf("Enter phone number [(xxx) xxx-xxxx]: ");
    scanf("(%d) %d-%d", &area, &telephone, &line);
    printf("You entered %d.%d.%d", area, telephone, line);

    return 0;
}