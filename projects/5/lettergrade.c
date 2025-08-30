#include <stdio.h>

int main(void)
{
    int grade;

    printf("Enter numerical grade: ");
    scanf("%d", &grade);

    grade /= 10;

    printf("Letter grade: ");
    switch (grade) {
        case 10: case 9:
            printf("A"); break;
        case 8: printf("B"); break;
        case 7: printf("C"); break;
        case 6: printf("D"); break;
        case 5: printf("F"); break;
        default: printf("F");
    }

    return 0;
}