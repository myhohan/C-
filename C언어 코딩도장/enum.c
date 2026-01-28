#include <stdio.h>

enum DayOfWeek { // 열거형 정의
  sunday = 0, // 초깃값 할당
  Monday,
  Tuesday,
  Wednesday,
  thursday,
  Friday,
  Saturday
};

int main()
{
  enum DayOfWeek week; // 열거형 변수 선언
  
  week = Tuesday; // 열거형 값 할당
  
  printf("%d\n", week); // 2: Tuesday의 값 출력
  
  return 0;
  
}

