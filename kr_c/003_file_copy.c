#include <stdio.h>

int main() {
  int c;
  while ((c = getchar()), printf("c:%d and EOF:%d",c,EOF) != EOF) {
    putchar(c);
  }
}

    

