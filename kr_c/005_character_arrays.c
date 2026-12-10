#include <stdio.h>
#define MAXLINE 1000

int copy(char s[], char t[]);
int readline(char line[], int limit);

int main() {
  char line[MAXLINE];
  char longest[MAXLINE];  
  int max;
  int len;
  max = 0;
  while ((len = readline(line, MAXLINE)) > 0) {
               if (len > max) {
                 max = len;
                 copy(longest, line);
               }
  }
  if (max > 0) {
    printf("the biggest: %s", longest);
  }
}


int readline(char s[], int limit) {
  int i,c;
  for (i = 0; i < limit-1 && (c = getchar()) != '\n' && c != EOF ; ++i) {
    s[i] = c;
     }
     if (c == '\n') {
       s[i] = c;
       i++;
     }
  
  s[i] = '\0';
  return i;

}

int copy(char s[],char t[]) {
  for (int i = 0; (s[i] = t[i]); ++i) {
    ;
  }
  return 0;
}


