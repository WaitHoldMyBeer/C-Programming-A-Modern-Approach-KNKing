#include <stdio.h>
#include <ctype.h>

int main(void)
{
    int n1, d1, n2, d2, rn, rd, operator, tempden, tempnum, temp;

    printf("Enter two fractions, separated by an operator: ");
    scanf("%d/%d ", &n1, &d1);
    operator = getchar();
    scanf("%d/%d", &n2, &d2);

    if (operator == 42)
    {
        rn = n1 * n2;
        rd = d1 * d2;
    }
    else if (operator == 47)
    {
        rn = n1 * d2;
        rd = n2 * d1;
    }
    else if (operator == 43 || operator == 45)
    {
        rd = d1 * d2;
        if (operator == 43)
        {
            rn = d1 * n2 + d2 * n1;
        }
        if (operator == 45)
        {
            rn = n1 * d2 - n2 * d1;
        }
    }

    tempden = rd;
    tempnum = rn;
    while (tempden % tempnum != 0)
    {
        temp = tempden % tempnum;
        tempden = tempnum;
        tempnum = temp;
    }
    printf("%d/%d", rn / tempnum, rd / tempnum);
}