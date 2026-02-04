/*
문자열(크기가 20 미만)을 입력 받고
key문자를 입력 받은 후 key문자가
이 문자열 안에 몇 번째에 있는지를 출력하는 프로그램을 작성하라.
key문자가 문자열 안에 없는 경우 -1을 출력한다.
key가 여러 번 나오는 경우 가장 앞에 것에 대한 위치를 출력한다.

실행예1
abcdefg c <- 입력: 문자열과 key문자
3 <- 출력: c는 3번째에 있음

실행예2
abcdefg x <- 입력: 문자열과 key문자
-1 <- 출력: x는 없음

힌트:
문자열을 입력받기 위해 아래와 같이 선언하고 입력 받는다.
	char s[20];
	char key;
	scanf("%s %c", s, &key);
*/
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	char s[20];
	char key;
	int i, found, keyFound  = 0;

	scanf("%s %c", s, &key);

	for (i = 0; s[i] != '\0'; i++) 
		if (s[i] == key)
			break;

	if (s[i] == '\0')
		printf("%d\n", -1);
	else
		printf("%d\n", i + 1);

}
