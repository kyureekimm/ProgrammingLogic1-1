/*
대문자들에 대해서
A는 1, B는 2, C는 3, ..., Z는 26으로 수를 부여할 수 있다.

주어진 단어(대문자로 구성된) (크기가 20 미만)에 대해서 위의 매칭 방법대로 암호화하려한다.
예를들어 주어진 단어가 ABD이면 암호화 결과는 124가 된다.

(4)가정1. 단어는 대문자로만 이루어진다.

(4-1)가정2. A(1로 매칭)부터 I(9로 매칭)까지의 문자로만 이루어진다.

(4-2)수정된 가정2. 단어는 A부터 Z의 문자로 이루어진다
*/
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void changeToDigitEncode1(char s[], char e[]) //A ~ I
{
	int i, j = 0;
	int score;

	for (i = 0; s[i] != '\0'; i++) {
		score = s[i] - 64;
		e[j++] = score + '0'; // '0' = 48
	}  //숫자로서의 1이 아니라 문자로서의 1 <<<
	e[j] = '\0';
}

void changeToDigitEncode2(char s[], char e[]) // A ~ Z
{
	int i, j = 0;
	int score;
	for (i = 0; s[i] != '\0'; i++) {
		score = s[i] - 64;
		if (score >= 10) {
			e[j++] = score / 10 + '0';  // 26) 2 넣고 6넣고
			e[j++] = score % 10 + '0';  //숫자 형태의 문자를 만들기 위해
		}                               // '1'이 49니까 48을 더해서 문자로 만들어
		else
			e[j++] = score + '0';
	}
}

int main(void) 
{
	char sentence[20], encoded[40];

	scanf("%s", sentence);
	changeToDigitEncode1(sentence, encoded); //4-1
	changeToDigitEncode2(sentence, encoded); //4-2
	printf("%s\n", encoded);
}
