#include <stdio.h>

int main(void)
{
    int i1, i2, i3, i4, largest, l2, smallest, s2;

    printf("Enter four integers: ");
    scanf("%d %d %d %d", &i1, &i2, &i3, &i4);


    if (i1 > i2) {
        largest = i1;
        smallest = i2;
    } else {
        largest = i2;
        smallest = i1;
    }
    if (i3 > i4) {
        l2 = i3;
        s2 = i4;
    } else {
        l2 = i4;
        s2 = i3;
    }
    if (l2 > largest) {
        largest = l2;
    }
    if (s2 < smallest) {
        smallest = s2;
    }

    printf("Largest: %d\n", largest);
    printf("Smallest: %d\n",smallest);

    return 0;

}