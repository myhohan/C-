#define _CRt_SECURE_NO_WARNINGS // scanf가 보안 경고로 인한 컴파일 에러 방지
#include <stdio.h>

int main()
{
  int count;
  scanf("%d", &count); // 값을 입력받음
  
  while (count > 0) // count가 0보다 클Eo qksqhr
  {
    printf("Hello, world! %d\n", count);
    count--; // count를 1씩 감소시킴
  }
  
  return 0;
  
}

