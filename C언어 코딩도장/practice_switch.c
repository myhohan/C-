#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
  int num1 = 0;
  
  scanf("%d", &num1);
  
  switch (num1)
  {
    case 1 << 1:
    printf("2\n");
    break;
    case 1 <<2:
    printf("8\n");
    break;
    default:
    printf("default\n");
    break;
    
  }
  
  return 0;
}
