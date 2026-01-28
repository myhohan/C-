#include <stdio.h>
#include <stdbool.h>

int main()
{
  bool b1 = true;
  bool b2 = false;
  
  if (b1 && true)
  printf("참\n");
  else
  printf("거짓\n");
  
  printf("%s\n", b2 || false ? "참" : "거짓");
  
  return 0;
  
}

