#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void)
{
	int i, n, correct, answer;

	printf("몇 단을 연습하시겠습니까?: ");
	scanf("%d", &n);

	correct = 0;
	for (i = 1; i <= 9; i++) {
		printf("%d * %d = ", n, i);
		scanf("%d", &answer);
		
		if (answer == n * i)
			correct++;
	}
	printf("%d단의 구구단에서 %d개를 맞았습니다\n", n, correct);
}