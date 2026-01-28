#include <stdio.h>

int main()
{
  int num1 = 1;
  int num2 = 2;
  int num3;
  
  num3 = (num1 <<2) + (num2 <<1); // +보다 << 연산을 먼저하기 위해 괄호로 묶어줌
  
  printf("d\n", num3); // 8
  
  return 0;
}

