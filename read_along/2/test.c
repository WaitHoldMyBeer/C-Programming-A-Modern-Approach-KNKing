/* converts a Farenheit temperature to Celsius>

#include <stdio.h>

#define SCALING_FACTOR (5.0f / 9.0f)
#define FREEZING_PT (32.0f)

int main(void) 
{
  float farenheit, celsius;

  printf("Enter a temperature in farenheit: ");

  scanf("%f", farenheit);

  celsius = (farenheit - FREEZING_PT) * SCALING_FACTOR;

  print("Celcius Equivalent: %.1f", celcius);

  return 0;
}