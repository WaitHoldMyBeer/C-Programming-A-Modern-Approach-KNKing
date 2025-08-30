/* converts a Fahrenheit temperature to Celsius> */

#include <stdio.h>

#define SCALING_FACTOR (5.0f / 9.0f)
#define FREEZING_PT 32.0f

int main(void) 
{
  float fahrenheit, celsius; //these are known as identifiers

  printf("Enter a temperature in farenheit: ");

  scanf("%f", &fahrenheit); //identifier, punctuation, string literal, punctuation, identifier, punctuation, punctuation

  celsius = (fahrenheit - FREEZING_PT) * SCALING_FACTOR;

  printf("Celcius Equivalent: %.1f", celsius);

  return 0;
}