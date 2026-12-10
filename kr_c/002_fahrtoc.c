#include <stdio.h>
#define LOWER  0
#define UPPER  300
#define STEP   20
int main() {
  double fahr, celcius;

  fahr = LOWER;
  printf("|%13s|%15s|\n", "fahrenheit", "celcius");
  while (fahr <= UPPER) {
    celcius = 5 * (fahr - 32) / 9;
    printf("%15.0f %15.1f\n", fahr, celcius);
    fahr += STEP;
  }
}
