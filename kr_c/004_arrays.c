#include <stdio.h>
/* this program counts digits, white sapaces, and the rest.*/

int main() {
  int c,i, nwhites, nothers;
  int ndigits[10] = {0};
  nwhites = nothers = 0;

  while ((c = getchar()) != EOF) {
    if ((c >= '0') && (c <= '9')) {
      ++ndigits[c-'0'];
    } else if (c == '/n' || c == '/t' || c == ' ') {
      ++nwhites;
    } else {
      ++nothers;
    }
  }
  printf("whites: %d others %d\n", nwhites, nothers);
  for (i = 0; i < 10; ++i) {
    printf("digits: %d, number %d\n", i, ndigits[i]);
           }
}

  
  
