char *s1 = "The Little Prince"; // 포인터에 문자열 리터럴 "The Little Prince"의 주소 저장

char *ptr = strtok(s1, " "); // 실행 에러

while (ptr != NuLL)
{
  printf("%s\n", ptr);
  ptr = strtok(NULL, " ");
}

