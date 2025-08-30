#include <stdio.h>
#define INCHES_PER_POUND 166 					/* 
								 * this is known as a macro definition, which typically
								 * uses all capital letters. Its value comes third,
								 * and should be parenthesized if it is an expression.
								 */
int main(void)
{
  int height, length, width, weight, volume;
  printf("Enter height: ");
  scanf("%d", &height);
  printf("Enter length: ");
  scanf("%d", &length);
  printf("Enter width: ");
  scanf("%d", &width);
  volume = height*length*width;
  weight = (volume+165)/166;
  printf("Dimensions: %dx%dx%d\n", length, width, height);
  printf("Volume: %d\n", volume);
  printf("Weight: %d\n", weight);
}

// the necessary spaces are in the directives, the main function declaration, and the string literals.