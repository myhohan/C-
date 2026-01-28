#include <stdio.h>

int one() // 반환값이 int형인 one 함수 정의
{
  return 1; // 1을 반환
}
int main()
{
  int num1;
  
  num1 = one(); // int형을 반환했ㅇ므로 int형 번수에 저장
  
  printf("%d\n", num1); //1
  return 0;
}

