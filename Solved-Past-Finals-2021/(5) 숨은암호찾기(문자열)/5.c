/*
크기가 20미만인 문자열(input)에 크기가 20 미만인 암호(passwd)가 숨어있는 가를 판별하는 함수 isHiddenPasswd를 작성하려 한다.
passwd가 input안에 순서대로 나타나면 1을 아니면 0을 반환한다.

이때, input에는 다른 문자들이 섞여있어도 된다.
예를 들어서 passwd가 apple일 때 input이 abpple이면 암호가 숨겨진 것으로 간주한다.
또한 input이 bappxle이거나 capple일 때도 역시 암호가 숨겨진 것으로 간주한다.
반면에 appld, appel은 숨겨진 암호가 아니다.

암호를 읽어 들인 후
입력되는 3개의 input에 대해서 숨겨진 암호 여부에 따라 0(아닌경우) 혹은 1(맞는 경우)를 출력한다.
주어진 main을 변경하지 말고 아래와 같은 실행예를 갖도록 함수 isHiddenPasswd를 작성하여 이를 제출한다.

실행예1
apple <- 입력: 암호
abpple apple appld <- 입력: 3개의 input
110 <- abpple, apple은 숨겨진 암호이고 appld는 아니다

실행예2
banana <- 입력: 암호
baanaana appel abcde <- 입력: 3개의 input
100 <- baanaana은 숨겨진암호이고 appel, abcde는 아니다
*/
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int isHiddenPassword(char passwd[], char input[]) // 이 함수를 제출
{
	int i, j = 0;
	while (passwd[i] != '\0' && input[j] != '\0') {
		if (passwd[i] == input[j])
			i++;
		j++;
	}
	if (passwd[i] == '\0')
		return 1;
	else
		return 0;
}

int main(void)
{
	char passwd[20], input[20];
	int i;

	scanf("%s", passwd);
	for (i = 0; i < 3; i++) {
		scanf("%s", input);
		if (isHiddenPassword(passwd, input))
			printf("1");
		else
			printf("0");
	}
	printf("\n");
}
