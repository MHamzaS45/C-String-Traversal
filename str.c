// String Traversal in C by Hamza
#include <stdio.h>

int main(){
  char s[] = "BiloDeGhar";
  for(int i = 0; s[i] != '\0'; i++) {    // ''\0' added as stop
     printf("%c", s[i]);                 // s[i] accesses each char of string, stopping at null 
  }  return 0;

}

// Without \0, traversal may print 'garbage' values
